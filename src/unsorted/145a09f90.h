#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a09f90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[160];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint64_t f0xd8_64;
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            union { uint64_t f0xf8_64; double f0xf8_f64; };
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint8_t _pad_0x110[24];
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint8_t _pad_0x138[16];
            uint64_t f0x148_64;
            uint8_t _pad_0x150[16];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint64_t f0x170_64;
            uint32_t f0x178_32;
            uint32_t f0x17c_32;
            uint64_t f0x180_64;
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint64_t f0x190_64;
            uint8_t _pad_0x198[16];
            uint32_t f0x1a8_32;
            uint32_t f0x1ac_32;
            uint32_t f0x1b0_32;
            uint32_t f0x1b4_32;
            uint16_t f0x1b8_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint64_t f0x130_64;
            uint8_t _pad1_0x138[20];
            uint32_t f0x14c_32;
            uint8_t _pad1_0x150[88];
            uint64_t f0x1a8_64;
            uint64_t f0x1b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a09f90_0) == 442, "");
struct s_145a0a170_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[148];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a0a170_0) == 177, "");

struct class_146627cd0;
struct class_146627cf0;
struct s_145a09f90_0;
struct s_145a0a170_0;

extern const uint8_t g_146627cd0[];

void sub_145a09f90(struct s_145a09f90_0 *a1);
void sub_145a0a170(struct s_145a0a170_0 *a1);

#ifdef __cplusplus
}
#endif
