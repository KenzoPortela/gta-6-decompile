#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a356a0_1 s_1400bf940_16
#define s_141a356a0_32 s_140001440_34
#define s_14165e610_1 s_140b2f780_2

struct s_141a357c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t f0x54_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[48];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a357c0_0) == 85, "");

struct class_146398d60;
struct class_146399310;
struct s_140b2f780_2;
struct s_1400bf940_16;
struct s_141a357c0_0;

int32_t sub_141a357c0(struct s_141a357c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
