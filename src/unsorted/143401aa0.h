#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143401aa0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[140];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[16];
    uint64_t f0xac_64;
    uint8_t _pad_0xb4[16];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint16_t f0xcc_16;
    uint8_t f0xce_8;
    uint16_t f0xcf_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143401aa0_0) == 209, "");

struct s_143401aa0_0;

struct s_143401aa0_0 *sub_143401aa0(struct s_143401aa0_0 *a1, uint8_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
