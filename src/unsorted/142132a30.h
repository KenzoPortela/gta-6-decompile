#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142132a30_32 s_14000a6e0_32

struct s_142132a30_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142132a30_33) == 7864, "");
struct s_142132a30_34 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[628];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[304];
    uint8_t f0x498_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142132a30_34) == 1177, "");

uint64_t sub_142132a30(uint32_t a1);

#ifdef __cplusplus
}
#endif
