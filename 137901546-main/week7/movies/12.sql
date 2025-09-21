SELECT title FROM movies
JOIN stars ON movie.id =stars.movie_id
JOIN people ON stars.person_id = people.id
WHERE people.name = 'Bradley Cooper' AND
movies.title IN
(SELECT title FROM movies
JOIN stars ON movie.id =stars.movie_id
JOIN people ON stars.person_id = people.id
WHERE people.name = 'Jennifer Lawrence');

