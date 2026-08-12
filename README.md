# IoT Developer — Lecture 2: Hello World

Навчальний проєкт для курсу **IoT Developer**.

Проєкт створено з використанням **PlatformIO**, **ESP32** та симулятора **Wokwi**.

## Завдання

Ознайомлення з базовою розробкою для ESP32:

* створення проєкту в PlatformIO;
* робота з GPIO;
* керування світлодіодом;
* використання часових затримок;
* симуляція пристрою у Wokwi;
* робота з Git та GitHub.

## Обладнання

* ESP32 DevKit V1
* світлодіод (LED)
* резистор
* з'єднувальні провідники

## Середовище розробки

* Visual Studio Code
* PlatformIO IDE
* Wokwi Simulator
* Git

## Структура проєкту

```text
.
├── include/
├── lib/
├── src/
│   └── main.cpp
├── test/
├── diagram.json
├── platformio.ini
└── wokwi.toml
```

Основний код програми знаходиться у:

```text
src/main.cpp
```

Конфігурація PlatformIO:

```text
platformio.ini
```

Схема пристрою для Wokwi:

```text
diagram.json
```

Конфігурація симулятора:

```text
wokwi.toml
```

## Збірка проєкту

Для збірки проєкту в PlatformIO:

```bash
pio run
```

Після збірки файли прошивки ESP32 створюються у:

```text
.pio/build/esp32doit-devkit-v1/
```

## Запуск у Wokwi

Перед запуском симуляції необхідно зібрати проєкт у PlatformIO.

Wokwi використовує файли:

```text
.pio/build/esp32doit-devkit-v1/firmware.bin
.pio/build/esp32doit-devkit-v1/firmware.elf
```

Після успішної збірки проєкт можна запустити у Wokwi безпосередньо з Visual Studio Code.
