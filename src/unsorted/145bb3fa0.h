#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bb3ff0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2920];
    uint8_t f0xbb0_8;
    uint8_t _pad_0xbb1[31];
    uint64_t f0xbd0_64;
    uint8_t _pad_0xbd8[3688];
    uint8_t f0x1a40_8;
    uint8_t _pad_0x1a41[31];
    uint64_t f0x1a60_64;
    uint8_t _pad_0x1a68[18792];
    uint8_t f0x63d0_8;
    uint8_t _pad_0x63d1[55];
    uint64_t f0x6408_64;
    uint8_t _pad_0x6410[507944];
    uint8_t f0x82438_8;
    uint8_t _pad_0x82439[1751];
    uint8_t f0x82b10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb3ff0_0) == 535313, "");

struct s_145bb3ff0_0;

void sub_145bb3fa0(void *a1, uint32_t a2);
void sub_145bb3ff0(struct s_145bb3ff0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
