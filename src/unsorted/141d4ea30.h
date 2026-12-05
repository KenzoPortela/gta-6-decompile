#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d4ea30_33 s_1400065c0_32
#define s_141d4ea30_34 s_140051d40_34
#define s_141d4eae0_0 s_141d4ea30_34
#define s_141d4eae0_32 s_140013a90_34
#define s_141d4eae0_33 s_140003c30_33
#define s_141d4eae0_34 s_14001b020_1
#define s_141d4eae0_35 s_1400095e0_32
#define s_141d4eae0_36 s_140d14e30_33

struct s_141d4ea30_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2128];
            uint8_t f0x850_8;
            uint8_t _pad_0x851[161];
            uint8_t f0x8f2_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2128];
            uint32_t f0x850_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4ea30_32) == 2291, "");

struct class_1463d21c0;
struct s_140051d40_34;

int32_t sub_141d4eae0(struct s_141d4eae0_0 *a1);

#ifdef __cplusplus
}
#endif
