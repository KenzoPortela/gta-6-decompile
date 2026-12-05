#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14551d360_0 s_1401c34e0_0

struct s_14551d360_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14551d360_32) == 40, "");

struct s_1401c34e0_0;

int8_t sub_14551d360(struct s_14551d360_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
