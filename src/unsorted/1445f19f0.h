#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445f19f0_33 s_1401513b0_33

struct s_1445f19f0_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f19f0_32) == 232, "");

int8_t sub_1445f19f0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
