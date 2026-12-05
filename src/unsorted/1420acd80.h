#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420acd80_0 s_14044ed30_0

struct s_1420acd80_32 {
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420acd80_32) == 16, "");

struct s_14044ed30_0;

int32_t sub_1420acd80(struct s_1420acd80_0 *a1, uint32_t a2, uint8_t a3, uint16_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
