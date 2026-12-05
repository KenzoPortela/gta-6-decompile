#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14144b860_0 s_1402da0c0_55

struct s_14144b7f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144b7f0_0) == 56, "");

struct s_14144b7f0_0;
struct s_1402da0c0_55;

void sub_14144b7f0(struct s_14144b7f0_0 *a1);
void sub_14144b860(struct s_14144b860_0 *a1);

#ifdef __cplusplus
}
#endif
