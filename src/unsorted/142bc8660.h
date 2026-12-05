#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc8660_33 s_14056f5c0_33

struct s_142bc8660_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc8660_32) == 24, "");
struct s_142bc8660_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc8660_34) == 24, "");

void sub_142bc8660(uint32_t a1);

#ifdef __cplusplus
}
#endif
