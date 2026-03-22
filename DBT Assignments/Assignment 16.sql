use salesdb;
select* from orders;
-- Q2
create unique index idx_onum on orders(onum);
select* from salespeople;
select odate,count(snum) from orders group by odate,snum;
-- Q3
create index snum_date on orders (odate,snum);

-- Q4
select* from customers;
create unique index snum_rating on customers(rating,snum);
