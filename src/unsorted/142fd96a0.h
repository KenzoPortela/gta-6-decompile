#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd96a0_32 s_1400019e0_34
#define s_140e8d610_0 s_1400016d0_33

struct s_142fd96a0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[177];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd96a0_0) == 302, "");

struct s_1400016d0_33;
struct s_142fd96a0_0;

int8_t sub_142fd96a0(struct s_142fd96a0_0 *a1, struct s_140e8d610_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
