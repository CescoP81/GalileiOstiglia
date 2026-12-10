-- SE NON PRESENTE CREARE IL DATABASE CS05_P73
create database cs05_p73;

CREATE TABLE IF NOT EXISTS citta(
    id integer unsigned auto_increment,
    nome varchar(20),
    provincia char(2),

    primary key(id)
)ENGINE=InnoDB;
CREATE TABLE IF NOT EXISTS tipologia_spettacolo(
    id integer unsigned auto_increment,
    denominazione varchar(20),

    primary key(id)
)ENGINE=InnoDB;

CREATE TABLE IF NOT EXISTS spettacolo(
    id integer unsigned auto_increment,
    titolo varchar(30),
    locandina varchar(30),
    idTipologiaSpettacolo integer unsigned,

    primary key(id),
    foreign key (idTipologiaSpettacolo) references tipologia_spettacolo(id)
)ENGINE=InnoDB;

CREATE TABLE IF NOT EXISTS sala(
    id integer unsigned auto_increment,
    nome varchar(20),
    indirizzo varchar(30),
    idCitta integer unsigned,

    primary key(id),
    foreign key (idCitta) references citta(id)
)ENGINE=InnoDB;
CREATE TABLE IF NOT EXISTS esecuzione(
    id integer unsigned auto_increment,
    idSpettacolo integer unsigned,
    idSala integer unsigned,
    data date,
    orario time,
    prezzo float unsigned,

    primary key(id),
    foreign key (idSpettacolo) references spettacolo(id),
    foreign key (idSala) references sala(id)
)ENGINE=InnoDB;