#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452291b0_1 s_1400016d0_33

struct s_1430da3c0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t f0x4e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430da3c0_0) == 79, "");

struct s_1430da3c0_0;
struct s_1400016d0_33;

struct s_1430da3c0_0 *sub_1430da3c0(struct s_1430da3c0_0 *a1, void *a2, struct s_1452291b0_1 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
