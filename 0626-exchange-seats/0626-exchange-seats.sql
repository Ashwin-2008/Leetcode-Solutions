# Write your MySQL query statement below
# Write your MySQL query statement below
SELECT (
    CASE 
        WHEN id%2 = 1 and id !=(SELECT max(id) FROM seat)
        THEN id+1

        WHEN id%2 = 0 
        THEN id-1

        ELSE id
    END
)as id , student FROM seat
ORDER BY id