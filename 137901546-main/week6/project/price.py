#tar inn input fra brukeren og definerer globale variabler
price = (input("price in decimal?"))
decimal = int(input("which decimal shall be rounded?"))
number = 0
new_price = float(price)
a = 0
#hvis tallet er større enn 0 blir variablen a = 1
if decimal>= 0:
    a = 1


#sjekker alle bokstavene i strengen og finner komma
#når komma er funnet vil vi definere number til desimal verdien vi vil se på feks ved 2.5 vil number bli 5
#burde leggge inn feilsøkinhg her sånn at hvis tallet ikke skrives på desimalform eller er et tall i det helle tatt burde koden ende og gi tilbakemelding til brukeren
for i in range(len(price)):

    if price[i] == ".":
        number = float(price[i+decimal+a])
'''
else:
    print("du MÅ skrive inn et desimal tall!")
    exit()
'''

#hvis number er større eller lik 5 vil vi addere diferansen fra desimaltallet til tallet vi vil runde opp til
#hvis number er mindre enn 5 vil vi subtraksjon differansen
if number >= 5:
    new_price += (10-number)*(10**-(decimal+1))
else:
    new_price -= number*(10**-(decimal+1))

#printer den avrunde prisen, her burde jeg legge inn antall desimaler det avrunde tallet skal ha
print(f"den avrundede prisen er {new_price:.10f}")
