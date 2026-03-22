use salesdb;
-- Q1
select A.sname,B.sname,b.city 
from salespeople A, salespeople B 
where A.city=B.city and a.snum<b.snum;

-- Q2
select c1.cname,c2.city, c1.rating
from customers c1,customers c2
where c1.rating = c2.rating and c2.cname in('hoffman');


