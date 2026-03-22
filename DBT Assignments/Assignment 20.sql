use salesdb;
-- Q1
-- Nullcities and thirdorders are updateable

-- Q2
select* from salespeople;
create view snum_comm AS
select snum,comm 
from salespeople
where comm between .10 and .20
with check option;

-- Q3
select curdate();
select sysdate();
select* from orders;

create table orderdate(
Onum int(4),
Amt float(7,2),
Odate datetime default current_timestamp,
Cnum int(4),
Snum int(4)
);

create view entryorders AS
select onum,amt,cnum,snum from orderdate;
select* from orderdate;









