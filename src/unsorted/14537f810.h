#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14537f810_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537f810_0) == 52, "");
struct s_14537f810_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537f810_32) == 144, "");

struct s_14537f810_0;

int8_t sub_14537f810(struct s_14537f810_0 *a1);

#ifdef __cplusplus
}
#endif
