#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426a0e70_32 s_140001550_32
#define s_1426a0e70_33 s_140003a10_33
#define s_1426a0e70_34 s_140003fc0_33

struct s_1426a0e70_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint32_t f0x2c_32;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[27];
            uint32_t f0x1b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a0e70_0) == 56, "");

struct s_1426a0e70_0;

struct s_1426a0e70_0 *sub_1426a0e30(void);
void sub_1426a0e60(uint64_t a1, struct s_1426a0e70_0 *a2);
struct s_1426a0e70_0 *sub_1426a0e70(struct s_1426a0e70_0 *a1);

#ifdef __cplusplus
}
#endif
