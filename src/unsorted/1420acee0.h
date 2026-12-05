#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420acee0_0 s_14044ed30_0

struct s_1420acee0_32 {
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420acee0_32) == 16, "");

struct s_14044ed30_0;

int32_t sub_1420acee0(struct s_1420acee0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
