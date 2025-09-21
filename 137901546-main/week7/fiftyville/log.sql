-- Keep a log of any SQL queries you execute as you solve the mystery.
--first i will search for the description to get out some info of the crime
SELECT description FROM crime_scene_reports
    WHERE year = 2023
        AND month = 7
        AND day =28
        AND street = 'Humphrey Street';
--Theft of the CS50 duck took place at 10:15am at the Humphrey Street bakery. Interviews were conducted today with three w
--itnesses who were present at the time - each of their interview transcripts mentions the bakery. |Littering took place at 16:36. No known witnesses

--Now we gotta find out what the witnesses said
SELECT transcript FROM interviews
    WHERE year = 2023
        AND month = 7
        AND day = 28
        AND transcript LIKE '%bakery%' ;
1
--Sometime within ten minutes of the theft, I saw the thief get into a car in the bakery parking lot and drive away. If you have security footage from the bakery pa
--rking lot, you might want to look for cars that left the parking lot in that timeframe.

--I don't know the thief's name, but it was someone I recognized. Earlier this morning, before I arrived at Emma's bakery, I was walking by the ATM on Leggett Stree
--t and saw the thief there withdrawing some money.

--As the thief was leaving the bakery, they called someone who talked to them for less than a minute. In the call, I heard the thief say that they were planning to
--take the earliest flight out of Fiftyville tomorrow. The thief then asked the person on the other end of the phone to purchase the flight ticket

--NICE that some gooooooood info, weellll lets see lets write a query that search for licensplates
SELECT name FROM people
    JOIN bank_accounts ON people.id = bank_accounts.person_id
    JOIN atm_transactions ON bank_accounts. account_number = atm_transactions.account_number
    WHERE year = 2023
        AND month = 7
        AND day = 28
        AND atm_location = 'Leggett Street'
        AND people.license_plate IN
            (SELECT license_plate FROM bakery_security_logs
                WHERE year = 2023
                    AND month = 7
                    AND day = 28
                    AND hour = 10
                    AND minute > 20
                    AND minute < 35);
--Iman Diana
--who could it bee? Hmmmm who called, lets check
SELECT name FROM people
    JOIN phone_calls ON people.phone_number = phone_calls.caller
        WHERE people.name IN ('Iman', 'Diana', 'Diane' )
            AND phone_calls. year = 2023
            AND phone calls. month = 7
            AND phone_calls. day = 28;
--And the answer is Diana!
--But where was she goin and with who?
SELECT name FROM people
    WHERE phone_number IN
        (SELECT receiver FROM phone_calls
            JOIN phone_calls ON people.phone_number = phone_calls.caller
            WHERE people.name IN ('Iman', 'Diana', 'Diane' )
                AND phone_calls. year = 2023
                AND phone calls. month = 7
                AND phone_calls. day = 28;
--PHILIP could it relly be you?!!!
--Where did they go? Lets seeee
SELECT city FROM airports
    JOIN flights ON airports.id = flights.destination_airport_id
    JOIN passengers ON flights.id = passengers.flight_id
    JOIN people ON passengers.passport_number = people.passport_number
        WHERE people.name = 'Diana'
            AND flights.year = 2023
            AND flights.month = 7
            AND flights.day = 29
--Boston!!! bambambaaaaaaaaaaammmmmmm 

