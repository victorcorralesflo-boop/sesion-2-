# PromptLab Qt

Aplicación básica hecha en C++ con Qt para practicar apuntadores, objetos Qt, señales, slots y separación de responsabilidades.

## Integrantes

- Nombre integrante 1
- Nombre integrante 2

## Nombre de la aplicación

PromptLab Qt

## Descripción

La aplicación permite escribir un prompt, presionar un botón y mostrar una respuesta simulada en pantalla.

## Avance sesión 2

En esta sesión se creó una interfaz gráfica sencilla en Qt y se conectó con una clase llamada `ChatController`.

## Funcionalidades implementadas

- Campo para escribir un prompt.
- Botón para enviar el texto.
- Área para mostrar la respuesta simulada.
- Clase `ChatController` separada de `MainWindow`.

## Conceptos aplicados

- Apuntadores en C++.
- Objetos de Qt.
- Señales y slots.
- Separación entre interfaz gráfica y lógica del programa.
- Validación básica cuando el usuario no escribe nada.

## Evidencia

La aplicación permite escribir un prompt, enviarlo y visualizar una respuesta simulada generada desde `ChatController`.

## Preguntas de cierre

### 1. ¿Qué es un apuntador?

Un apuntador es una variable que guarda la dirección de memoria de otra variable u objeto.

### 2. ¿Por qué los widgets de Qt suelen manejarse mediante apuntadores?

Porque los widgets son objetos que se crean en memoria y la ventana necesita acceder a ellos para usarlos.

### 3. ¿Qué hace la instrucción `connect()`?

Conecta una acción de un objeto, como dar clic en un botón, con una función que se debe ejecutar.

### 4. ¿Qué responsabilidad tiene `MainWindow`?

`MainWindow` se encarga de mostrar la ventana, los botones, los campos de texto y recibir las acciones del usuario.

### 5. ¿Qué responsabilidad tiene `ChatController`?

`ChatController` se encarga de procesar el prompt y regresar una respuesta simulada.

### 6. ¿Por qué no conviene poner toda la lógica dentro de `MainWindow`?

Porque el código se vuelve más difícil de leer, modificar y mantener.

### 7. ¿Qué ventaja tendrá esta separación cuando más adelante conectemos la app con Ollama?

Será más fácil cambiar la respuesta simulada por una respuesta real de Ollama sin modificar toda la interfaz.

## Commit sugerido

```bash
git add .
git commit -m "feat: connect Qt interface with ChatController"
git push
```
