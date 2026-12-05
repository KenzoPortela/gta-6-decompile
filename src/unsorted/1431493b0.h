#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431493b0_0 {
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
    uint32_t f0x324_32;
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431493b0_0) == 816, "");

struct s_1431493b0_0;

void sub_1431493b0(struct s_1431493b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
