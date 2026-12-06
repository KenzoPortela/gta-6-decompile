#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f1c5b0_1 s_1401a3360_32

struct s_142f1c5b0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[9];
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f1c5b0_32) == 22, "");

struct s_1401a3360_32;

int32_t sub_142f1c5b0(void *a1, struct s_142f1c5b0_1 *a2);

#ifdef __cplusplus
}
#endif
