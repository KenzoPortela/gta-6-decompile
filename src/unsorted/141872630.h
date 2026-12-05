#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141872630_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872630_32) == 128, "");
struct s_1418726f0_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418726f0_0) == 152, "");
struct s_1418726f0_32 {
    uint8_t _pad_0x0[740];
    uint32_t f0x2e4_32;
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint32_t f0x2f8_32;
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
    uint16_t f0x300_16;
    uint8_t f0x302_8;
    uint8_t f0x303_8;
    uint8_t f0x304_8;
    uint8_t f0x305_8;
    uint8_t f0x306_8;
    uint8_t _pad_0x307[1];
    uint8_t f0x308_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418726f0_32) == 777, "");

struct s_1418726f0_0;

void sub_141872630(void *a1);
void sub_1418726f0(struct s_1418726f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15);

#ifdef __cplusplus
}
#endif
