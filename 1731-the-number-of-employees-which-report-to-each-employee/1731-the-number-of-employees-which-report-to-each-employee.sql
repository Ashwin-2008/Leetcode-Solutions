SELECT
    s.employee_id,
    s.name,
    COUNT(e.employee_id) AS reports_count,
    ROUND(AVG(e.age)) AS average_age
FROM Employees e
JOIN Employees s
    ON e.reports_to = s.employee_id
GROUP BY s.employee_id, s.name
ORDER BY s.employee_id;