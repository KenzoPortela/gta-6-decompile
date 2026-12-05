#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431493e0_0 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[2268];
    uint32_t f0x93c_32;
    uint64_t f0x940_64;
    uint8_t _pad_0x948[96];
    uint32_t f0x9a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431493e0_0) == 2476, "");
#define s_1431493e0_32 class_1463cdad0

struct s_1431493e0_0;

void sub_1431493e0(struct s_1431493e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
