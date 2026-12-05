#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e8be60_33 s_141979370_34
#define s_145e8be60_34 s_140068c00_35

struct s_145e8be60_32 {
    uint8_t _pad_0x0[153];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[94];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[384];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e8be60_32) == 644, "");

int32_t sub_145e8be60(uint64_t a1);

#ifdef __cplusplus
}
#endif
