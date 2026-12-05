#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455be510_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[131];
    uint32_t f0xb0_32;
    uint8_t f0xb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455be510_0) == 181, "");

struct s_1455be510_0;

struct s_1455be510_0 *sub_1455be510(struct s_1455be510_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
