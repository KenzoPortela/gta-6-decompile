#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443c4fc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[22];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c4fc0_32) == 56, "");
struct s_1443c4fc0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c4fc0_33) == 28, "");

void sub_1443c4fc0(void);

#ifdef __cplusplus
}
#endif
