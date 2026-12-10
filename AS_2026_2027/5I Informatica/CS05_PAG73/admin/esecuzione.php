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
                <a class="btn btn-outline-primary" href="esecuzione.php?scelta=listaDateProgrammate" role="button">Lista Date Spettacoli</a>
                <a class="btn btn-outline-primary" href="esecuzione.php?scelta=formNuovaEsecuzione" role="button">Nuova Data</a>
            </div>
            <!-- FINE BOTTONI GESTIONE TABELLA -->
            
            <!-- INIZIO PAGINA DINAMICA -->
             <div class="alert alert-primary"><h1>Programmazione Spettacoli</h1></div>
            <?php
                if(isset($_REQUEST['scelta'])) $sc = $_REQUEST['scelta']; else $sc = null;
                switch($sc){
                    case "listaDateProgrammate":{
                        $db = new mysqli($DB_HOST, $DB_USER, $DB_PASSWORD, $DB_NAME);
                        $sql = "SELECT e.id, sp.titolo, ts.denominazione AS tipologia, sa.nome AS nomeSala, sa.indirizzo, c.nome AS nomeCitta, c.provincia, e.data, e.orario, e.prezzo
                                FROM esecuzione AS e, spettacolo AS sp, tipologia_spettacolo AS ts, sala AS sa, citta AS c
                                WHERE e.idSpettacolo=sp.id
                                    AND e.idSala = sa.id
                                    AND sa.idCitta = c.id
                                    AND sp.idTipologiaSpettacolo=ts.id";
                        $rs = $db->query($sql);

                        if($rs->num_rows > 0){
                            echo('<table class="table table-striped">
                                <caption>Città presenti: '.$rs->num_rows.'</caption>
                                <thead>
                                    <tr>
                                    <th scope="col">ID</th>
                                    <th scope="col">Titolo Spettacolo</th>
                                    <th scope="col">Tipologia</th>
                                    <th scope="col">Sala</th>
                                    <th scope="col">Indirizzo</th>
                                    <th scope="col">Data</th>
                                    <th scope="col">Orario</th>
                                    <th scope="col">Prezzo</th>
                                    <th scope="col" class="text-center">Gestisci</th>
                                    </tr>
                                </thead>
                                <tbody>');
                                while($record = $rs->fetch_assoc()){
                                    echo('<tr>
                                        <th scope="row">'.$record['id'].'</th>
                                        <td>'.$record['titolo'].'</td>
                                        <td>'.$record['tipologia'].'</td>
                                        <td>'.$record['nomeSala'].'</td>
                                        <td>'.$record['indirizzo'].'<br>'.$record['nomeCitta'].' ('.$record['provincia'].')</td>
                                        <td>'.$record['data'].'</td>
                                        <td>'.$record['orario'].'</td>
                                        <td>€'.$record['prezzo'].'</td>
                                        <td class="text-center"><a class="btn btn-outline-danger btn-lg" href="esecuzione.php?scelta=cancellaEsecuzione&idEsecuzione='.$record['id'].'"><i class="bi bi-trash2-fill"></i></a></td>
                                    </tr>');
                                }
                                echo('</tbody>
                            </table>');
                        }
                        else{
                            echo('<div class="alert alert-warning" role="alert"><h4>Nessuna città presente!</h4></div>');  
                        }
                        $db->close();
                        break;
                    }
                    case "formNuovaEsecuzione":{
                        $db = new mysqli($DB_HOST, $DB_USER, $DB_PASSWORD, $DB_NAME);
                        ?>
                        <!-- inizio la costruzione del form per l'inserimento dei dati di una nuova data spettacolo -->
                        <form>
                            <div class="row">   <!-- prima riga per spettacolo e sala -->
                                <div class="col">
                                    <div class="mb-3">
                                        <label for="inputIdSpettacolo" class="form-label">Spettacolo</label>
                                        <select class="form-select" id="inputIdSpettacolo" name="inputIdSpettacolo" aria-label="Selezione dello spettacolo">
                                            <?php
                                                $sql = "SELECT s.id, s.titolo, ts.denominazione 
                                                        FROM spettacolo AS s, tipologia_spettacolo AS ts
                                                        WHERE s.idTipologiaSpettacolo = ts.id";
                                                $rs = $db->query($sql);
                                                while($record = $rs->fetch_assoc()){
                                                    echo('<option value="'.$record['id'].'">'.$record['titolo'].' - '.$record['denominazione'].'</option>');
                                                }
                                            ?>
                                        </select>
                                    </div>
                                </div>

                                <div class="col">
                                    <div class="mb-3">
                                        <label for="inputIdSala" class="form-label">Sala</label>
                                        <select class="form-select" id="inputIdSala" name="inputIdSala" aria-label="Selezione della sala">
                                            <?php
                                                $sql = "SELECT s.id, s.nome, c.nome AS nomeCitta, c.provincia 
                                                        FROM sala AS s, citta AS c
                                                        WHERE s.idCitta = c.id
                                                        ORDER BY c.nome";
                                                $rs = $db->query($sql);
                                                while($record = $rs->fetch_assoc()){
                                                    echo('<option value="'.$record['id'].'">'.$record['nomeCitta'].' ('.$record['provincia'].') - '.$record['nome'].'</option>');
                                                }
                                            ?>
                                        </select>
                                    </div>
                                </div>
                            </div>

                            <div class="row">   <!-- seconda riga per data, orario e prezzo -->
                                <div class="col">
                                    <div class="mb-3">
                                        <div class="mb-3">
                                            <label for="inputData" class="form-label">Data dello Spettacolo</label>
                                            <input type="date" class="form-control" id="inputData" name="inputData" <?php echo('placeholder="es. '.date("Y/m/d").'">');?>
                                        </div>
                                    </div>
                                </div>

                                <div class="col">
                                    <div class="mb-3">
                                        <div class="mb-3">
                                            <label for="inputOrario" class="form-label">Ora dello Spettacolo</label>
                                            <input type="time" class="form-control" id="inputOrario" name="inputOrario" <?php echo('placeholder="es. '.date("H:m").'">');?>
                                        </div>
                                    </div>
                                </div>

                                <div class="col">
                                    <div class="mb-3">
                                        <div class="mb-3">
                                            <label for="inputPrezzo" class="form-label">Prezzo biglietto</label>
                                            <input type="text" class="form-control" id="inputPrezzo" name="inputPrezzo" placeHolder="es. €10.50">
                                        </div>
                                    </div>
                                </div>
                            </div>
                            <div class="row">   <!-- terza riga per il campo hidden della scelta (il futuro case richiamato) e il bottone Submit -->
                                <div class="col text-center">
                                    <input type="hidden" name="scelta" value="inserisciNuovaData">                                
                                    <button type="submit" class="btn btn-primary">Aggiungi la nuova Data</button>
                                </div>
                            </div>
                        </form>

                        <?php
                        $db->close();
                        break;
                    }
                    case "inserisciNuovaData":{
                        $idSpettacolo = $_REQUEST['inputIdSpettacolo'];
                        $idSala = $_REQUEST['inputIdSala'];
                        $data= $_REQUEST['inputData'];
                        $orario = $_REQUEST['inputOrario'];
                        $prezzo = $_REQUEST['inputPrezzo'];
                        /*
                        echo($idSpettacolo.'<br>');
                        echo($idSala.'<br>');
                        echo($data.'<br>');
                        echo($orario.'<br>');
                        echo($prezzo.'<br>');
                        */
                        $db = new mysqli($DB_HOST, $DB_USER, $DB_PASSWORD, $DB_NAME);

                        $sql = "INSERT INTO esecuzione(idSpettacolo, idSala, data, orario, prezzo) VALUES(?,?,?,?,?)";
                        $stmt = $db->prepare($sql);
                        $stmt->bind_param("iisss", $idSpettacolo, $idSala, $data, $orario, $prezzo);
                        
                        if($stmt->execute())
                            echo('<div class="alert alert-success text-center"><h3>Nuova data inserita correttamente</h3><h5>Verifica in Lista Date Spettacoli</div>');
                        else
                            echo('<div class="alert alert-warning text-center"><h3>ERRORE in aggiunta nuova data</h3></div>');
                        $db->close();
                        break;
                    }
                    case "cancellaEsecuzione":{
                        $idEsecuzione = $_REQUEST['idEsecuzione'];
                        $db = new mysqli($DB_HOST, $DB_USER, $DB_PASSWORD, $DB_NAME);

                        $sql = "DELETE FROM esecuzione WHERE id=?";
                        $stmt = $db->prepare($sql);
                        $stmt->bind_param("i", $idEsecuzione);
                        
                        if($stmt->execute())
                            echo('<div class="alert alert-success text-center"><h3>Data spettacolo cancellata</h3><h5>Verifica in Lista Date Spettacoli</div>');
                        else
                            echo('<div class="alert alert-warning text-center"><h3>ERRORE in cancellazione data</h3></div>');
                        $db->close();
                        break;
                    }
                    default:{
                        echo('<div class="alert alert-warning" role="alert"><h4>Attenzione scelta non definita!</h4></div>');
                        break;
                    }
                }
                
            ?>
            <!-- FINE PAGINA DINAMICA -->
        </div>
        <script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.9/dist/js/bootstrap.bundle.min.js" integrity="sha384-WyOxWvTyr1QaMPfiPJSv76iReVthorl5uWlFtZPyK0IEB0hGzo9y5Bp9mYanr8Bu" crossorigin="anonymous"></script>
    </body>
</html>