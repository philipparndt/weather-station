
set -e
VERSION="2026.12.2"
PLATFORM="linux/aarch64"
DEVICE=10.10.2.80

sops -d secrets.enc.yaml > secrets.yaml

docker run --platform "$PLATFORM" --rm -v "${PWD}":/config -it "esphome/esphome:$VERSION" run app.yaml --device ${DEVICE}
cp .esphome/build/weather-station-esp32/build/firmware.ota.bin ./weather_firmware.bin

