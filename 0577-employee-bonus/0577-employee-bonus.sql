# Write your MySQL query statement below
SELECT E.name, B.bonus
FROM Employee E
LEFT JOIN Bonus B
on E.empID=B.EmpID
WHERE B.bonus is NULL OR B.bonus<1000;