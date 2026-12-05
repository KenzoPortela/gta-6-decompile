#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144adb640_33 s_140073030_34
#define s_144adb640_34 s_1400b64e0_34
#define s_144adb640_35 s_140031a00_38
#define s_144adb640_36 s_1406ecac0_37

struct s_144adb640_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144adb640_32) == 24, "");

void sub_144adb640(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
