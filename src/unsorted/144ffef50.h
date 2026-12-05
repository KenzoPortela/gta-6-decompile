#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ffef50_1 s_1400016d0_33
#define s_144fff150_32 s_14013edf0_0
#define s_144ffef50_33 s_143cf8aa0_63
#define s_144ffef50_34 s_140051d40_34
#define s_144fff150_34 s_140e43d60_38
#define s_144fff150_35 s_14059f250_1
#define s_144fff2b0_0 s_1400158e0_0

struct s_144ffef50_35 {
    uint8_t _pad_0x0[773];
    uint16_t f0x305_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffef50_35) == 775, "");
struct s_144ffef50_36 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[1];
    uint8_t f0x53_8;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[109];
    uint8_t f0xc2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffef50_36) == 195, "");
struct s_144fff150_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[10];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fff150_33) == 84, "");
#define s_144ffef50_32 class_1463e5de0

struct s_1400016d0_33;
struct s_1400158e0_0;

int32_t sub_144ffef50(struct s_144fff2b0_0 *a1, struct s_144ffef50_1 *a2);
void *sub_144fff0e0(uint32_t a1);
int8_t sub_144fff150(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
