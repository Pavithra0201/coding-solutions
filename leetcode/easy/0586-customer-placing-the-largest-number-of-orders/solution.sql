WITH o AS (
    SELECT customer_number, COUNT(*) AS cnt
    FROM Orders
    GROUP BY customer_number
)
SELECT customer_number
FROM o
WHERE cnt = (SELECT MAX(cnt) FROM o);