#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455af090_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455af090_0) == 32, "");
struct s_1455af090_32 {
    uint8_t _pad_0x0[35512];
    uint64_t f0x8ab8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455af090_32) == 35520, "");

struct s_1455af090_0;

void *sub_1455af090(struct s_1455af090_0 *a1);

#ifdef __cplusplus
}
#endif
