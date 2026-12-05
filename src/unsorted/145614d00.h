#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145614d00_32 s_140003fc0_36

struct s_145614d00_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145614d00_0) == 32, "");

struct s_145614d00_0;

uint64_t sub_145614d00(struct s_145614d00_0 *a1);

#ifdef __cplusplus
}
#endif
