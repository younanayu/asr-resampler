# asr-resampler

A Windows x64 audio resampling DLL for automatic speech recognition (ASR). It converts streaming mono audio between sample rates, including 44.1 kHz or 48 kHz to 16 kHz.

## Download

Download `resample.dll` and `resample.h` from this repository. The DLL exposes a C ABI and accepts mono 32-bit floating-point PCM samples.

## Usage

1. Load `resample.dll` and use `resample.h` for the function signatures.
2. Create a stream with `resample_create(48000, 16000)`.
3. Feed input chunks with `resample_push()` and retrieve available output with `resample_read()`.
4. After the last chunk, call `resample_finish()`, then read until `resample_read()` returns `0`.
5. Release the stream with `resample_destroy()`.

## Requirements and limits

- Windows x64. Uses AVX2 and FMA when both are available, with a scalar fallback.
- The calling application handles file decoding and conversion from stereo or multichannel audio to mono.
- The DLL uses its own API. Applications migrating from SoXR need to update their integration.
- The Rust implementation is distributed as a compiled DLL.
