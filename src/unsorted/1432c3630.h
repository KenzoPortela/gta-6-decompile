#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1432c3670_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[280];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint16_t f0x12c_16;
    uint8_t f0x12e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432c3670_0) == 303, "");

struct s_1432c3670_0;

struct s_1432c3670_0 *sub_1432c3630(void);
void sub_1432c3660(uint64_t a1, struct s_1432c3670_0 *a2);
struct s_1432c3670_0 *sub_1432c3670(struct s_1432c3670_0 *a1);

#ifdef __cplusplus
}
#endif
