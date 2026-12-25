/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 savedCallback;

/* Returns the callback saved by setSavedCallback. */ s32 getSavedCallback(void) {
    return savedCallback;
}
