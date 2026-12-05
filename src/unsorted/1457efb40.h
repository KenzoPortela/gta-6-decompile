#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457efb40_32 s_1400016d0_33
#define s_1457efb40_33 s_140007210_32

struct s_1457efb40_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[36];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[40];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[8];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[44];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[40];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[40];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[88];
            uint32_t f0x170_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[131];
            uint32_t f0x83_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457efb40_34) == 372, "");
#define s_1457efb40_0 class_146651b80

struct class_146651b80;

extern const uint8_t g_14665947c[];

void sub_1457efb40(struct class_146651b80 *a1);

#ifdef __cplusplus
}
#endif
