# SPE01_Paguay_Roman

## Preguntas de reflexión

### 1. ¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep?
Cuando entra al `while(1)` y ejecuta el `pause()`.

### 2. ¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Por qué sucede esto?
Si se quita la alarma suena únicamente una vez e imprime el tiempo inicial, se queda congelado indefinidamente por el `pause()` y así nunca imprime el `BOOM`. Esto pasa porque `alarm()` configura un temporizador único (un disparo), por lo que si no se activa otra vez dentro del manejador no se envía la señal para despertar.

### 3. ¿Por qué cree que es necesario declarar la variable global como volatile?
Esto se debe a que el tiempo cambia afuera del `main()`. Si no se usara, el compilador podría guardar una copia de ese valor sin tomar en cuenta que cambió, entonces `volatile` lo obliga a leer el valor real siempre.

### 4. ¿Qué diferencia fundamental existe entre usar sleep() y usar alarm() + pause()?
`sleep()` detiene el programa y no permite que nada se ejecute mientras transcurre el tiempo definido, mientras que `alarm()` + `pause()` usa señales asíncronas pues `alarm()` deja el cronómetro corriendo y `pause()` duerme el proceso enteramente, dejándolo en un modo de espera de señales.

## Conclusión personal
El desarrollo de esta práctica me permitió entender la diferencia entre la detención de un programa con la función `sleep()` y el control del programa con `alarm()` + `pause()`, que aunque de primera mano podrían parecer similares, tienen un funcionamiento distinto. Al desarrollar el temporizador dentro del manejador se constató el funcionamiento de interrupciones; de esta manera me familiaricé con el diseño de programas que responden a eventos sin bloquearlos completamente como tal. Además, se observó que las señales son una excelente manera de comunicación asíncrona entre el kernel y los programas (en este caso en lenguaje C) mediante el uso de `SIGALRM` y un manejador con `signal()`.
