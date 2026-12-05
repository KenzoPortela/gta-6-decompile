#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141615410_33 s_1400778c0_32
#define s_141615410_32 s_14003bf10_33
#define s_141615410_34 s_14001b020_1
#define s_141615410_35 s_14016c040_32
#define s_141615410_36 s_140068c00_35
#define s_141615410_38 s_14013ffb0_0

struct s_141615410_37 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[56];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141615410_37) == 133, "");
#define s_141615410_0 class_14652c620

struct class_14652c620;

int32_t sub_141615410(struct class_14652c620 *a1);

#ifdef __cplusplus
}
#endif
