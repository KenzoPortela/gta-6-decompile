#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145239b00_0 s_14005c400_0
#define s_145239b00_33 s_1400715f0_34
#define s_145239b00_34 s_1400095e0_35

struct s_145239b00_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145239b00_32) == 88, "");

struct class_146677d80;
struct s_14005c400_0;

int32_t sub_145239b00(struct s_145239b00_0 *a1, struct class_146677d80 *a2);

#ifdef __cplusplus
}
#endif
