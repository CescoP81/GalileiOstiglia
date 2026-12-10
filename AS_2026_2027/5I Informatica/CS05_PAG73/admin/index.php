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
    </head>
    <body>
        <div class="container mt-3 mb-3">
            <h1><p class="text-center">Culturalmente Emilia-Romagna</p></h1>
            <!-- INIZIO della NAVBAR -->
            <?php scriviNavBarAdmin(); ?>
            <!-- FINE NAVBAR -->
            
            <!-- INIZIO DASHBOARD 
                - Riepilogo i dati presenti nelle varie tabelle accedendo al database
            -->
            <?php
                $db = new mysqli($DB_HOST, $DB_USER, $DB_PASSWORD, $DB_NAME);
            ?>
            <div class="row">
                <div class="col-4">
                    <div class="alert alert-success text-center" role="alert"><h3>Città</h3>
                    <?php
                        $sql = "SELECT COUNT(id) AS totale FROM citta";
                        $rs = $db->query($sql);
                        $row = $rs->fetch_assoc();
                        echo('<h1><p class="text-center text-primary fw-bold">'.$row['totale'].'</p></h1>');
                    ?>
                    </div>
                </div>
                <div class="col-4">
                    <div class="alert alert-success text-center" role="alert"><h3>Sale</h3>
                    <?php
                        $sql = "SELECT COUNT(id) AS totale FROM sala";
                        $rs = $db->query($sql);
                        $row = $rs->fetch_assoc();
                        echo('<h1><p class="text-center text-primary fw-bold">'.$row['totale'].'</p></h1>');
                    ?>
                    </div>
                </div>
                <div class="col-4">
                    <div class="alert alert-success text-center" role="alert"><h3>Tipologie Spettacoli</h3>
                    <?php
                        $sql = "SELECT COUNT(id) AS totale FROM tipologia_spettacolo";
                        $rs = $db->query($sql);
                        $row = $rs->fetch_assoc();
                        echo('<h1><p class="text-center text-primary fw-bold">'.$row['totale'].'</p></h1>');
                    ?>
                    </div>
                </div>
            </div>
            <div class="row">
                <div class="col-6">
                    <div class="alert alert-success text-center" role="alert"><h3>Spettacoli Disponibili</h3>
                    <?php
                        $sql = "SELECT COUNT(id) AS totale FROM spettacolo";
                        $rs = $db->query($sql);
                        $row = $rs->fetch_assoc();
                        echo('<h1><p class="text-center text-primary fw-bold">'.$row['totale'].'</p></h1>');
                    ?>
                    </div>
                </div>
                <div class="col-6">
                    <div class="alert alert-success text-center" role="alert"><h3>Spettacoli Programmati</h3>
                    <?php
                        $sql = "SELECT COUNT(id) AS totale FROM esecuzione";
                        $rs = $db->query($sql);
                        $row = $rs->fetch_assoc();
                        echo('<h1><p class="text-center text-primary fw-bold">'.$row['totale'].'</p></h1>');
                    ?>
                    </div>
                </div>
            </div>
            <?php
                $db->close();   // chiudo lo stream con il database aperto ad inizio dashboard
            ?>
            <!-- FINE DASHBOARD -->
        </div>
        <script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.9/dist/js/bootstrap.bundle.min.js" integrity="sha384-WyOxWvTyr1QaMPfiPJSv76iReVthorl5uWlFtZPyK0IEB0hGzo9y5Bp9mYanr8Bu" crossorigin="anonymous"></script>
    </body>
</html>