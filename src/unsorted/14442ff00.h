#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14442ff00_32 s_1401616d0_32

struct s_14442ff00_0 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[4];
    uint16_t f0x1e_16;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14442ff00_0) == 40, "");

struct s_14442ff00_0;

void sub_14442ff00(struct s_14442ff00_0 *a1);

#ifdef __cplusplus
}
#endif
