INSERT INTO citta(nome, provincia)
VALUES ('Bologna','BO'),
        ('Ferrara','FE'),
        ('Forlì','FC'),
        ('Cesena','FC'),
        ('Modena','MO'),
        ('Parma','PR'),
        ('Piacenza','PC'),
        ('Ravenna','RA'),
        ('Reggio Emilia','RE'),
        ('Rimini','RM');

INSERT INTO sala (nome, indirizzo, idCitta)
VALUES ('Arena del Sole', 'P.zza Maggiore, 15', 1),
        ('Teatro Comunale', 'via Indipendenza, 20', 1),
        ('Teatro Comunale', 'P.zza Ariosto', 2),
        ('Teatro Diego Fabbri', 'via Conciliazione, 5', 3),
        ('Teatro Storchi', 'P.zza Enzo Ferrari, 1', 5),
        ('Teatro Due', 'P.zza Cavallotti, 8', 6);

INSERT INTO tipologia_spettacolo(denominazione)
VALUES('Prosa'),
    ('Balletto'),
    ('Cabaret'),
    ('Commedia Dialettale'),
    ('Lirica'),
    ('Musical');

INSERT INTO spettacolo(titolo,idTipologiaSpettacolo)
VALUES ('Pinocchio', 6),
        ('Notre Dame de Paris', 6),
        ('Mistero Buffo', 1),
        ('Zelig inTour', 3),
        ('La Traviata', 5),
        ('Aida', 5),
        ('Tosca', 5);