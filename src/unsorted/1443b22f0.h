#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443b22f0_32 s_1402339d0_0

struct s_1443b22f0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[172];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b22f0_0) == 192, "");

struct s_1443b22f0_0;

int8_t sub_1443b22f0(struct s_1443b22f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
