#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143295b30_32 {
    uint8_t _pad_0x0[900];
    uint32_t f0x384_32;
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143295b30_32) == 908, "");

int8_t sub_143295b30(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
