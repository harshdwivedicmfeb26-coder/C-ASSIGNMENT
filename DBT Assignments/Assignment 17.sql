use salesdb;
-- Q1
create table Ordernew(
Onum int(4),
Amt float(7,2),
Odate date NOT NULL,
Cnum int(4),
Snum int(4),
PRIMARY KEY (ONUM),
UNIQUE (CNUM,SNUM)
);

-- Q2
create table salespeoplenew(
Snum int(4),
Sname varchar(10),
check (sname >= 'A' and sname <= 'M'),
City varchar(10),
Comm float(3,2) default 0.10 not null,
primary key (snum)
);

-- Q3
create table ordergr(
Onum int(4) not null,
Amt float(7,2),
Odate date,
Cnum int(4) not null,
Snum int(4) not null,
check (onum>cnum and cnum>snum)
);