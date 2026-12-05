#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452a2590_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[228];
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint8_t f0x194_8;
    uint8_t f0x195_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a2590_0) == 406, "");

struct s_1452a2590_0;

struct s_1452a2590_0 *sub_1452a2590(struct s_1452a2590_0 *a1);

#ifdef __cplusplus
}
#endif
