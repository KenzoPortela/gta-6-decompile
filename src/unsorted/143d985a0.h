#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d985a0_3 s_1420ab780_16

struct s_143d985a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[28];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d985a0_0) == 64, "");
struct s_143d985a0_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d985a0_2) == 28, "");

struct s_143d985a0_0;
struct s_143d985a0_2;
struct s_1420ab780_16;

void sub_143d985a0(struct s_143d985a0_0 *a1, void *a2, struct s_143d985a0_2 *a3, struct s_143d985a0_3 *a4);

#ifdef __cplusplus
}
#endif
