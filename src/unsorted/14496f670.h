#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496f6d0_33 s_140001830_35

struct s_14496f6d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496f6d0_0) == 16, "");
struct s_14496f6d0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496f6d0_32) == 44, "");

struct s_14496f6d0_0;

int32_t sub_14496f670(uint64_t a1, uint8_t a2, void *a3, uint128_t a4, uint32_t a5);
int8_t sub_14496f6d0(struct s_14496f6d0_0 *a1);

#ifdef __cplusplus
}
#endif
