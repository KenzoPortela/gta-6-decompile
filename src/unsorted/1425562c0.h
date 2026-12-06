#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425562c0_32 s_140007210_32
#define s_1425562c0_33 s_1400019e0_34

struct s_1425562c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[261];
    uint8_t f0x10d_8;
    uint8_t _pad_0x10e[2];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425562c0_0) == 273, "");

struct s_1425562c0_0;

uint64_t sub_1425562c0(struct s_1425562c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
