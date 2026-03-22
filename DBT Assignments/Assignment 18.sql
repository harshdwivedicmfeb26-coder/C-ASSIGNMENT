use salesdb;
select* from orders;
create table cityorders(
Onum int(4) Primary Key,
Amt float(7,2),
City varchar(10),
Cnum int(4),
Snum int(4),
foreign key(onum) references ordernew(onum),
foreign key(amt) references ordernew(amt),
foreign key(snum) references salespeoplenew(snum),
foreign key(cnum) references customers(cnum),
foreign key(city) references customers(city)
);
show tables;

-- Q2
select* from ordernew;
alter table ordernew
add prev int,
add unique (onum,cnum),
add foreign key (prev,cnum) references ordernew(onum,cnum);