#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c55730_33 s_1400016d0_33
#define s_144c55730_1 s_14012e780_1
#define s_144c55730_35 s_140082570_33
#define s_144c55730_37 s_14001b020_1

struct s_144c55730_32 {
    uint8_t _pad_0x0[789];
    uint8_t f0x315_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c55730_32) == 790, "");
struct s_144c55730_34 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[96];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c55730_34) == 172, "");
#define s_144c55730_36 class_1465b2740

struct class_146707560;
struct s_14012e780_1;


#ifdef __cplusplus
}
#endif
