#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424da5f0_32 s_140001550_32
#define s_1424da5f0_33 s_140003a10_33
#define s_1424da5f0_34 s_140003fc0_33
#define s_1424da5f0_35 s_140003a10_33

struct s_1424da5f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424da5f0_0) == 44, "");

struct s_1424da5f0_0;

struct s_1424da5f0_0 *sub_1424da5f0(struct s_1424da5f0_0 *a1);

#ifdef __cplusplus
}
#endif
