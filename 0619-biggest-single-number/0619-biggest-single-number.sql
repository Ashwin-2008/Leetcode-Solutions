SELECT MAX(num) AS num
FROM (
    SELECT num
    FROM MyNumbers
    WHERE num IS NOT NULL
    GROUP BY num
    HAVING COUNT(*) = 1
) AS t;