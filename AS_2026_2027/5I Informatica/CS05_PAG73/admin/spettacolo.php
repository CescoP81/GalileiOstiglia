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
                <a class="btn btn-outline-primary" href="spettacolo.php?scelta=listaSpettacoloTipologia" role="button">Lista Spettacolo e Tipologia</a>
                <a class="btn btn-outline-primary disabled" href="#" role="button">Nuovo Spettacolo</a>
                <a class="btn btn-outline-primary disabled" href="#" role="button">Nuova Tipologia</a>
            </div>
            <!-- FINE BOTTONI GESTIONE TABELLA -->
            
            <!-- INIZIO PAGINA DINAMICA -->
            <?php
                if(isset($_REQUEST['scelta'])) $sc = $_REQUEST['scelta']; else $sc = null;
                switch($sc){
                    case "listaSpettacoloTipologia":{
                        $db = new mysqli($DB_HOST, $DB_USER, $DB_PASSWORD, $DB_NAME);
                        ?>
                        <div class="row">
                            <div class="col-8">
                                <div class="alert alert-success"><h1>Spettacoli</h1></div>
                                <?php
                                    $sql = "SELECT s.id, s.titolo, s.locandina, t.denominazione
                                            FROM spettacolo AS s, tipologia_spettacolo AS t
                                            WHERE s.idTipologiaSpettacolo = t.id";
                                    $rs = $db->query($sql);

                                    if($rs->num_rows > 0){
                                        echo('<table class="table table-striped">
                                            <caption>Spettacoli presenti: '.$rs->num_rows.'</caption>
                                            <thead>
                                                <tr>
                                                <th scope="col">ID</th>
                                                <th scope="col">Titolo</th>
                                                <th scope="col">Tipologia</th>
                                                <th scope="col" class="text-center">Locandina</th>
                                                </tr>
                                            </thead>
                                            <tbody>');
                                            while($record = $rs->fetch_assoc()){
                                                echo('<tr>
                                                    <th scope="row">'.$record['id'].'</th>
                                                    <td>'.$record['titolo'].'</td>
                                                    <td>'.$record['denominazione'].'</td>
                                                    <td class="text-center">
                                                        <!-- COSTRUZIONE DEL MODAL PER LA PREVIEW DELLA LOCANDINA -->
                                                        <!-- Button trigger modal -->
                                                        <button type="button" class="btn btn-lg btn-outline-secondary" data-bs-toggle="modal" data-bs-target="#l'.$record['id'].'">
                                                            <i class="bi bi-file-image"></i>
                                                        </button>

                                                        <!-- Modal -->
                                                        <div class="modal fade" id="l'.$record['id'].'" tabindex="-1" aria-labelledby="exampleModalLabel" aria-hidden="true">
                                                        <div class="modal-dialog">
                                                            <div class="modal-content">
                                                            <div class="modal-header">
                                                                <h1 class="modal-title fs-5" id="exampleModalLabel">'.$record['titolo'].'</h1>
                                                                <button type="button" class="btn-close" data-bs-dismiss="modal" aria-label="Close"></button>
                                                            </div>
                                                            <div class="modal-body text-center">
                                                                <img src="../image/'.$record['locandina'].'" style="width: 75%;"alt="'.$record['titolo'].' - '.$record['locandina'].'"/>
                                                            </div>
                                                            <div class="modal-footer">
                                                                <button type="button" class="btn btn-secondary" data-bs-dismiss="modal">Close</button>
                                                                <!--<button type="button" class="btn btn-primary">Save changes</button>-->
                                                            </div>
                                                            </div>
                                                        </div>
                                                        </div>
                                                    
                                                    </td>
                                                </tr>');
                                            }
                                            echo('</tbody>
                                        </table>');
                                    }
                                    else{
                                        echo('<div class="alert alert-warning" role="alert"><h4>Nessun spettacolo presente!</h4></div>');  
                                    }
                                ?>
                            </div>
                            <div class="col-4">
                                <div class="alert alert-primary"><h1>Tipologie</h1></div>
                                <?php
                                    $sql = "SELECT t.id, t.denominazione
                                            FROM tipologia_spettacolo AS t";
                                    $rs = $db->query($sql);

                                    if($rs->num_rows > 0){
                                        echo('<table class="table table-striped">
                                            <caption>Tipologie presenti: '.$rs->num_rows.'</caption>
                                            <thead>
                                                <tr>
                                                <th scope="col">ID</th>
                                                <th scope="col">Denominazione</th>
                                                </tr>
                                            </thead>
                                            <tbody>');
                                            while($record = $rs->fetch_assoc()){
                                                echo('<tr>
                                                    <th scope="row">'.$record['id'].'</th>
                                                    <td>'.$record['denominazione'].'</td>
                                                </tr>');
                                            }
                                            echo('</tbody>
                                        </table>');
                                    }
                                    else{
                                        echo('<div class="alert alert-warning" role="alert"><h4>Nessuna tipologia presente!</h4></div>');  
                                    }
                                ?>
                            </div>
                        </div>
                        <?php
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