#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450e4e90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e4e90_32) == 32, "");

void *sub_1450e4e90(void *a1);
int32_t sub_1450e4ed0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
