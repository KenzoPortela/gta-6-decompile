#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142115c90_32 s_14002cd70_0

struct s_142115c90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[22];
            uint32_t f0x16_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142115c90_0) == 26, "");
struct s_142115c90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[24];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[15];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142115c90_1) == 72, "");

struct s_142115c90_0;
struct s_142115c90_1;

void sub_142115c90(struct s_142115c90_0 *a1, struct s_142115c90_1 *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
