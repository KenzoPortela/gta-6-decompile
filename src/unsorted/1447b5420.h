#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447b5460_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447b5460_1) == 72, "");
struct s_1447b5530_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint64_t f0x4c_64;
    uint16_t f0x54_16;
    uint8_t _pad_0x56[66];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447b5530_0) == 156, "");

struct s_1447b5460_1;
struct s_1447b5530_0;

struct s_1447b5530_0 *sub_1447b5420(void);
void sub_1447b5450(uint64_t a1, struct s_1447b5530_0 *a2);
void sub_1447b5460(uint64_t a1, struct s_1447b5460_1 *a2);
struct s_1447b5530_0 *sub_1447b5530(struct s_1447b5530_0 *a1);

#ifdef __cplusplus
}
#endif
