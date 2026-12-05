#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b55ee0_1 s_14020bf50_33

struct s_141b55ee0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b55ee0_0) == 100, "");

struct s_141b55ee0_0;
struct s_14020bf50_33;

int32_t sub_141b55ee0(struct s_141b55ee0_0 *a1, struct s_141b55ee0_1 *a2);

#ifdef __cplusplus
}
#endif
