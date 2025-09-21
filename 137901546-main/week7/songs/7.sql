SELECT AVG(songs.energy) AS AverageEnergy FROM songs,artist WHERE
songs.artist_id = artists.id AND name = 'Drake'

