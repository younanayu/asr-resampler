# asr resampler

High-precision audio resampling DLL designed specifically for real-time Automatic Speech Recognition (ASR).

## System Requirements

- Windows x64
- AVX2 and FMA instruction sets required

## Technical Specifications

- Language: Rust
- Architecture: Native 64-bit DLL
- Interface: C ABI
- Input sample rates: 44,100 Hz / 48,000 Hz
- Output sample rate: 16,000 Hz
- Audio format: 32-bit floating-point PCM
- Filter: Linear-phase polyphase FIR
- Filter design: Kaiser-windowed sinc
- Filter length: 611 taps (48 kHz → 16 kHz)
- Passband: 0–7,304 Hz
- Stopband: 8,000 Hz and above
- Target stopband attenuation: 135 dB
- Intrinsic filter latency: Approximately 6.35 ms
- FIR computational workload: Approximately 19.7 MFLOPS per mono channel (48 kHz → 16 kHz)
- Waveform agreement with SoXR HQ: Approximately 82 dB SNR in a speech-audio comparison

## Features

- Hardware-accelerated AVX2/FMA processing
- Four independent SIMD accumulators
- Double-precision filter coefficient generation
- Optimized single-precision FIR processing
- Continuous real-time streaming
- Sample-accurate time alignment
- Integer-based phase tracking without cumulative floating-point drift
- Automatic filter delay compensation
- End-of-stream flushing
- Resampler state reset
- Stereo and multichannel downmixing
- 16 kHz passthrough
- No SoXR dependency
- No Python runtime required
- No GPU required

## Distribution

- `resample.dll`
- `resample.h`

## licence
- Free to use, integrate, and redistribute, including for commercial purposes. No permission required.


