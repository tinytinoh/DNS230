# MakeCode_1

Comme exercice en classe, nous avons fait « Clap lights » qui fait en sorte que le circuit réagit avec de la lumière s'il entend un bruit fort comme un clappement de mains.

Comme devoir il faillait utiliser MakeCode pour créer un projet interactif simplecomprenant d'au moins une captation de data (1 senseur ou plus) et une réponse interactive (lumière, son, etc.)

Inspirée par un projet dans un autre cours de design UX où il fallait présenter une application de soins dentaires. J'ai donc créer un minuteur pour se brosser les dents. Il contient deux modes. Mode jour (bouton A) et mode nuit (bouton B). Lorsqu'on a fini les 2 minutes de brossage de dents, il jouera une musique selon le mode (Frère Jacques = jour / Brille, brille, petite étoile = nuit).

Voilà à quoi ressemble le code en javascript:

input.buttonB.onEvent(ButtonEvent.Click, function () {
    for (let i = 0; i < 60; i++) {
        light.setAll(0x0000ff)
        pause(1000)
        light.setAll(0xffffff)
        pause(1000)
    }
    music.playMelody("C C G G A A G F ", 100)
    music.playMelody("F E E D D C - - ", 100)
})
input.buttonA.onEvent(ButtonEvent.Click, function () {
    for (let i = 0; i < 60; i++) {
        light.setAll(0xffff00)
        pause(1000)
        light.setAll(0xffffff)
        pause(1000)
    }
    music.playMelody("C D E C C D E C ", 100)
    music.playMelody("E F G - E F G - ", 100)
})
light.showRing(
`yellow yellow yellow yellow yellow blue blue blue blue blue`
)
