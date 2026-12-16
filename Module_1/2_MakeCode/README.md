# MakeCode_2

Comme exercices en classe, nous avons fait l'exercice « variable », « if else» et « while loop » pour comprendre comment le circuit réagit selon les variables ajoutées, lorsqu'il est en boucle et lorsqu'il a des instructions conditionnelles à suivre.

Comme devoir il faillait utiliser MakeCode pour créer un projet interactif simple qui utilise les variables ET le if-else et/ou le while loop.

J'ai donc décidé de pousser mon projet de minuteur pour se brosser les dents. Il pourra enfin montrer le progrès du temps écoulé selon les LED éteint et le changement de couleurs. À la fin, pour accompagner la musique qu'il joue, les lumières seront vertes.

Voilà à quoi ressemble le code en javascript:

input.buttonA.onEvent(ButtonEvent.Click, function () {
    secondsLeft = 120
    while (secondsLeft > 0) {
        if (secondsLeft > 108) {
            ledsToShow = 10
        } else if (secondsLeft > 96) {
            ledsToShow = 9
        } else if (secondsLeft > 84) {
            ledsToShow = 8
        } else if (secondsLeft > 72) {
            ledsToShow = 7
        } else if (secondsLeft > 60) {
            ledsToShow = 6
        } else if (secondsLeft > 48) {
            ledsToShow = 5
        } else if (secondsLeft > 36) {
            ledsToShow = 4
        } else if (secondsLeft > 24) {
            ledsToShow = 3
        } else if (secondsLeft > 12) {
            ledsToShow = 2
        } else {
            ledsToShow = 1
        }
        light.clear()
        for (let i = 0; i <= ledsToShow - 1; i++) {
            if (secondsLeft > 60) {
                light.setPixelColor(i, 0xffff00)
            } else {
                light.setPixelColor(i, 0xff8000)
            }
        }
        pause(1000)
        secondsLeft = secondsLeft - 1
    }
    light.setAll(0x00ff00)
    music.playMelody("C D E C C D E C ", 100)
    music.playMelody("E F G - E F G - ", 100)
})
input.buttonB.onEvent(ButtonEvent.Click, function () {
    secondsLeft = 120
    while (secondsLeft > 0) {
        if (secondsLeft > 108) {
            ledsToShow = 10
        } else if (secondsLeft > 96) {
            ledsToShow = 9
        } else if (secondsLeft > 84) {
            ledsToShow = 8
        } else if (secondsLeft > 72) {
            ledsToShow = 7
        } else if (secondsLeft > 60) {
            ledsToShow = 6
        } else if (secondsLeft > 48) {
            ledsToShow = 5
        } else if (secondsLeft > 36) {
            ledsToShow = 4
        } else if (secondsLeft > 24) {
            ledsToShow = 3
        } else if (secondsLeft > 12) {
            ledsToShow = 2
        } else {
            ledsToShow = 1
        }
        light.clear()
        for (let i = 0; i <= ledsToShow - 1; i++) {
            if (secondsLeft > 60) {
                light.setPixelColor(i, 0x0000ff)
            } else {
                light.setPixelColor(i, 0x7f00ff)
            }
        }
        pause(1000)
        secondsLeft = secondsLeft - 1
    }
    light.setAll(0x00ff00)
    music.playMelody("C C G G A A G F ", 100)
    music.playMelody("F E E D D C - - ", 100)
})
let ledsToShow = 0
let secondsLeft = 0
secondsLeft = 120
ledsToShow = 10
