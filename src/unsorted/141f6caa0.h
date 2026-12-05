#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402eb370_0 s_1400016d0_33

struct s_141f6caa0_32 {
    uint8_t _pad_0x0[44200];
    uint8_t f0xaca8_8;
    uint8_t _pad_0xaca9[1455];
    uint32_t f0xb258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6caa0_32) == 45660, "");

struct s_1400016d0_33;

int32_t sub_141f6caa0(void *a1, struct s_1402eb370_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
