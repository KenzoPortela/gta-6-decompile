#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14326eb80_33 s_140291a00_34

struct s_14326eb80_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[152];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14326eb80_32) == 204, "");
#define s_14326eb80_34 class_1463e5de0

void sub_14326eb80(void *a1, uint32_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
