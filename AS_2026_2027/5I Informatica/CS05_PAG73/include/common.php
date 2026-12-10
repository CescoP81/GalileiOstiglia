<?php
$DB_HOST="localhost";
$DB_USER="root";
$DB_PASSWORD="";
$DB_NAME="cs05_p73";

function scriviNavBarAdmin(){
    echo('<nav class="navbar navbar-expand-lg bg-body-tertiary mb-2">
        <div class="container-fluid">
            <button class="navbar-toggler" type="button" data-bs-toggle="collapse" data-bs-target="#navbarSupportedContent" aria-controls="navbarSupportedContent" aria-expanded="false" aria-label="Toggle navigation">
            <span class="navbar-toggler-icon"></span>
            </button>
            <div class="collapse navbar-collapse" id="navbarSupportedContent">
                <ul class="navbar-nav me-auto mb-2 mb-lg-0">
                    <li class="nav-item">
                    <a class="nav-link" aria-current="page" href="index.php">Dashboard</a>
                    </li>
                    <li class="nav-item">
                    <a class="nav-link" href="citta.php?scelta=listaCitta">Città</a>
                    </li>
                    <li class="nav-item">
                    <a class="nav-link" href="sala.php?scelta=listaSala">Sale</a>
                    </li>
                    <li class="nav-item">
                    <a class="nav-link" href="spettacolo.php?scelta=listaSpettacoloTipologia">Spettacolo e Tipologia</a>
                    </li>                    
                    <li class="nav-item">
                    <a class="nav-link" href="esecuzione.php?scelta=listaDateProgrammate">Programmazione</a>
                    </li>
                </ul>
            </div>
        </div>
    </nav>');
}
?>