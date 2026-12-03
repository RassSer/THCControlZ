#pragma once
//------------------------------------------------------------
// Ссылки на параметры меню.
//
// Файл сгенерирован screens_export.py по книге экранов.
// Правьте книгу и запускайте экспорт заново, а не этот файл.
//
// Объект Ref создаётся в Menu.cpp сразу после таблицы Screens:
// так порядок инициализации определён (ссылки привязываются к уже
// сконструированным String внутри Screens).
//------------------------------------------------------------
#include <Menu.h>

struct StructRef
{
  float &DeltaVoltage;                // Дельта напряжения, В
  float &Sensitivity;                 // Чувствительность, 50-100%

  float &TechMaxVoltagePotenciometr;  // Заданное напряжение, В. Технический максимум напряжения, при макс значении на потенциометре, В
  float &TechMinVoltagePotenciometr;  // Заданное напряжение, В. Технический минимум напряжения, при мин значении на потенциометре, В
  float &MinVoltageControlZ;          // Заданное напряжение, В. Минимальное напряжение выше которого идет контроль оси Z

  float &StepAngle;                   // Скорость, 50-100%. Угол шага, °
  float &Acceleration;                // Скорость, 50-100%. Ускорение
  float &MaxSpeed;                    // Скорость, 50-100%. Максимальная скорость, об/мин
  float &MinSpeed;                    // Скорость, 50-100%. Минимальная скорость, об/мин

  float &TimePiercing;                // Временные задержки. Время пробития, мс
  float &TimeBeforeControlZ;          // Временные задержки. Время перед началом контроля Z, мс

  StructRef()
      : DeltaVoltage(Screens[0][2].Param),
        Sensitivity(Screens[0][3].Param),
        TechMaxVoltagePotenciometr(Screens[1][1].Param),
        TechMinVoltagePotenciometr(Screens[1][2].Param),
        MinVoltageControlZ(Screens[1][3].Param),
        StepAngle(Screens[2][1].Param),
        Acceleration(Screens[2][2].Param),
        MaxSpeed(Screens[2][3].Param),
        MinSpeed(Screens[2][4].Param),
        TimePiercing(Screens[3][1].Param),
        TimeBeforeControlZ(Screens[3][2].Param)
  {
  }

  StructRef(const StructRef &) = delete;            // ссылки нельзя копировать
  StructRef &operator=(const StructRef &) = delete; // и присваивать тоже
};

extern StructRef Ref; // определение - в Menu.cpp
