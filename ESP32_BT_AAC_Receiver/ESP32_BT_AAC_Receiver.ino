#include "AudioTools.h"
#include "BluetoothA2DPSink.h"

I2SStream i2s;
BluetoothA2DPSink a2dp_sink(i2s);

void setup() {
  auto cfg = i2s.defaultConfig(TX_MODE);
  cfg.sample_rate = 44100;
  cfg.channels = 2;
  cfg.bits_per_sample = 16;
  cfg.is_master = true;
  cfg.pin_bck = 18;
  cfg.pin_ws = 19;     // LRCK / WS
  cfg.pin_data = 21;   // DATA
  cfg.buffer_count = 12;
  cfg.buffer_size = 1024;
  i2s.begin(cfg);

  a2dp_sink.start("JOE_DSP", true);
}

void loop() {
  vTaskDelay(pdMS_TO_TICKS(100));
}
