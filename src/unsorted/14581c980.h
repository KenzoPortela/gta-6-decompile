#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14581c980_1 s_1400016d0_33
#define s_14581c980_33 s_1405c23b0_0

struct s_14581c980_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
            uint8_t _pad_0x24[28];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66];
            uint8_t f0x42_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14581c980_2) == 120, "");
#define s_14581c980_32 class_1461bf888

struct class_1461bf888;
struct s_1400016d0_33;
struct s_14581c980_2;

void sub_14581c980(struct class_1461bf888 *a1, struct s_14581c980_1 *a2, struct s_14581c980_2 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
