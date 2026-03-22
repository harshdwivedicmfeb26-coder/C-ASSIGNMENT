use salesdb;
show tables;

select* from salespeople;
select* from customers;
select snum,count(snum) AS Count from customers group by snum;
insert into multicrust select* 
from salespeople 
where snum in (select snum from customers group by snum having count(snum)>1);
select*
from multicrust;
truncate multicrust;

-- Q2
select* from orders
order by cnum;
delete from customers
where cnum not in(select cnum from orders);


-- Q3
select snum,sum(amt) from orders group by snum having sum(amt)>3000;
 update salespeople
	set comm = 0.20+comm
where snum in(select snum from orders group by snum having sum(amt)>3000);

select* from salespeople;
