<!doctype html>
<?php
    require("../include/common.php");
?>
<html lang="en">
    <head>
        <meta charset="utf-8">
        <meta name="viewport" content="width=device-width, initial-scale=1">
        <title>Admin - Culturalmente E-R</title>
        <link rel="preconnect" href="https://fonts.googleapis.com">
        <link rel="preconnect" href="https://fonts.gstatic.com" crossorigin>
        <link href="https://fonts.googleapis.com/css2?family=Geist+Mono:wght@100..900&family=Geist:wght@100..900&display=swap" rel="stylesheet">
        <link href="https://cdn.jsdelivr.net/npm/bootstrap@5.3.9/dist/css/bootstrap.min.css" rel="stylesheet" integrity="sha384-yEPZ7jP9S0QKiUQ0m3jjsO4ProIW7wvR9gXkI7JOGa2XVsw53Yke2bsdkBbjmmiX" crossorigin="anonymous">
        <link rel="stylesheet" href="https://cdn.jsdelivr.net/npm/bootstrap-icons@1.13.2/font/bootstrap-icons.min.css">
    </head>
    <body>
        <div class="container mt-3 mb-3">
            <h1><p class="text-center">Culturalmente Emilia-Romagna</p></h1>
            <!-- INIZIO della NAVBAR -->
            <?php scriviNavBarAdmin(); ?>
            <!-- FINE NAVBAR -->
            
            <!-- INIZIO BOTTONI GESTIONE TABELLA -->
            <div class="container text-end mb-2">
                <a class="btn btn-outline-primary" href="sala.php?scelta=listaSala" role="button">Lista Sale</a>
                <a class="btn btn-outline-primary disabled" href="#" role="button">Nuova Sala</a>
            </div>
            <!-- FINE BOTTONI GESTIONE TABELLA -->
            
            <!-- INIZIO PAGINA DINAMICA -->
             <div class="alert alert-primary"><h1>Sale e Teatri in Emilia Romagna</h1></div>
            <?php
                if(isset($_REQUEST['scelta'])) $sc = $_REQUEST['scelta']; else $sc = null;
                switch($sc){
                    case "listaSala":{
                        $db = new mysqli($DB_HOST, $DB_USER, $DB_PASSWORD, $DB_NAME);
                        $sql = "SELECT s.id, s.nome, s.indirizzo, c.nome as nomeCitta, c.provincia AS provinciaCitta
                                FROM sala AS s, citta AS c
                                WHERE s.idCitta=c.id";
                        $rs = $db->query($sql);

                        if($rs->num_rows > 0){
                            echo('<table class="table table-striped">
                                <caption>Città presenti: '.$rs->num_rows.'</caption>
                                <thead>
                                    <tr>
                                    <th scope="col">ID</th>
                                    <th scope="col">Nome</th>
                                    <th scope="col">Indirizzo</th>
                                    <th scope="col">Città</th>
                                    <th scope="col">Provincia</th>
                                    </tr>
                                </thead>
                                <tbody>');
                                // https://www.google.com/maps/search/?api=1&query=7-Eleven%2C37%20Swanston%20St%2C%20Melbourne%20Australia
                                while($record = $rs->fetch_assoc()){
                                    echo('<tr>
                                        <th scope="row">'.$record['id'].'</th>
                                        <td>'.$record['nome'].'</td>
                                        <td>'.$record['indirizzo'].'</td>
                                        <td>'.$record['nomeCitta'].'</td>
                                        <td>'.$record['provinciaCitta'].'</td>
                                        <td><a href="https://www.google.com/maps/search/?api=1&query='.
                                            str_replace(" ", "%20", $record['nome']).'%20'.
                                            str_replace(" ", "%20", $record['indirizzo']).'%20'.
                                            str_replace(" ", "%20", $record['nomeCitta']).'%20'.
                                            str_replace(" ", "%20", $record['provinciaCitta']).'" target="new">
                                                <i class="bi bi-pin-map-fill"></i>
                                            </a>
                                        </td>
                                    </tr>');
                                }
                                echo('</tbody>
                            </table>');
                        }
                        else{
                            echo('<div class="alert alert-warning" role="alert"><h4>Nessuna città presente!</h4></div>');  
                        }
                        break;
                    }
                    default:{
                        echo('<div class="alert alert-warning" role="alert"><h4>Attenzione scelta non definita!</h4></div>');
                        break;
                    }
                }
                $db->close();
            ?>
            <!-- FINE PAGINA DINAMICA -->
        </div>
        <script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.9/dist/js/bootstrap.bundle.min.js" integrity="sha384-WyOxWvTyr1QaMPfiPJSv76iReVthorl5uWlFtZPyK0IEB0hGzo9y5Bp9mYanr8Bu" crossorigin="anonymous"></script>
    </body>
</html>