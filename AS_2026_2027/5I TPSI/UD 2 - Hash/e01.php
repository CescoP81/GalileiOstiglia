<?php
/*
    la mia pagina e01.php viene chiamata con la coppia di chiavi
    utente=stringa&password=stringa
    passate come GET
*/
$utente = $_REQUEST['utente'];
$passwd = $_REQUEST['password'];

echo($utente.' - '.$passwd.'<br />');

$passwdMD5 = md5($passwd);

echo($utente.' - '.$passwdMD5.'<br />');
?>