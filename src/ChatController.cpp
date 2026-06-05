#include "ChatController.h"

QString ChatController::processPrompt(QString prompt) {
    prompt = prompt.trimmed();

    if (prompt == "") {
        return "Escribe un prompt antes de enviar.";
    }

    return "[Respuesta simulada] Recibí tu prompt: " + prompt;
}
