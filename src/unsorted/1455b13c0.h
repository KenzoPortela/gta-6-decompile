#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b13c0_32 s_140003a10_33

struct s_1455b13c0_0 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[8];
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[8];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b13c0_0) == 496, "");

struct s_1455b13c0_0;

int8_t sub_1455b13c0(struct s_1455b13c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
