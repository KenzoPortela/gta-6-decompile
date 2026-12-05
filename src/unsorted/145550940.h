#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145550940_33 s_140003fc0_0
#define s_145550940_34 s_140003fc0_0

struct s_145550940_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[504];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[1536];
    uint32_t f0x810_32;
    uint32_t f0x814_32;
    uint64_t f0x818_64;
    uint32_t f0x820_32;
    uint32_t f0x824_32;
    uint64_t f0x828_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145550940_32) == 2096, "");

void sub_145550940(void);

#ifdef __cplusplus
}
#endif
