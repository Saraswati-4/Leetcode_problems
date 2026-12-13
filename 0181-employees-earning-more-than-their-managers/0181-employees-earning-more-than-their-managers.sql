# Write your MySQL query statement below
select e.name as Employee 
from Employee e
left outer join Employee a on a.id = e.managerId
where e.salary>a.salary;