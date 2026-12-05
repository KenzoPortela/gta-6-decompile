#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145751b60_37 s_1400b2010_0
#define s_145751b60_0 s_14018e5b0_0
#define s_145751b60_33 s_140001440_32
#define s_145751b60_34 s_140001440_32
#define s_145751b60_35 s_140080cb0_32
#define s_145751b60_36 s_140080cb0_32
#define s_145751b60_39 s_140080cb0_32
#define s_145751b60_40 s_140001440_32
#define s_145751b60_41 s_140001440_32

struct s_145751b60_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145751b60_38) == 40, "");
#define s_145751b60_32 class_1465fb480

struct class_14662aab0;

extern uint8_t g_149e2d25c;
extern uint8_t g_149e2d2ac;
extern uint8_t g_149e2d2bc[];
extern uint8_t g_149e2d2cc[];

void sub_145751b60(struct class_14662aab0 *a1, uint128_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
