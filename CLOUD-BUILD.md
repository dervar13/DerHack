# Облачная сборка DerHack через GitHub Actions

Workflow находится в `.github/workflows/c-pp.yml`.

## Важно: расположение файлов

Workflow автоматически ищет папку, в которой одновременно находятся `CMakeLists.txt` и `mod.json`. Поэтому поддерживаются оба варианта структуры репозитория:

```text
# Вариант 1 — файлы проекта в корне репозитория
.github/workflows/c-pp.yml
CMakeLists.txt
mod.json
src/main.cpp
```

```text
# Вариант 2 — проект находится во вложенной папке DerHack
.github/workflows/c-pp.yml
DerHack/CMakeLists.txt
DerHack/mod.json
DerHack/src/main.cpp
```

При запуске workflow шаг `Locate DerHack project folder` определяет правильную папку и передаёт её официальному `geode-sdk/build-geode-mod` через параметр `path`.

## Запуск

1. Загрузите `.github/workflows/c-pp.yml` в корневую папку репозитория.
2. Загрузите файлы проекта. Они могут находиться в корне или в папке `DerHack/`.
3. Откройте вкладку **Actions**.
4. Выберите **DerHack C++ Build** и нажмите **Run workflow**.
5. После успешной сборки скачайте артефакт **DerHack-Windows-x64**.

Geode CLI, SDK и бинарные зависимости для Win64 устанавливаются самим официальным build action на GitHub runner. Версия SDK берётся из поля `geode` в `mod.json`.

Если workflow завершился ошибкой, откройте упавший шаг и приложите его полный лог.
