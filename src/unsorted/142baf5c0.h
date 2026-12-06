#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142baf600_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142baf600_0) == 40, "");

struct s_142baf600_0;

struct s_142baf600_0 *sub_142baf5c0(void);
void sub_142baf5f0(uint64_t a1, struct s_142baf600_0 *a2);
struct s_142baf600_0 *sub_142baf600(struct s_142baf600_0 *a1);

#ifdef __cplusplus
}
#endif
