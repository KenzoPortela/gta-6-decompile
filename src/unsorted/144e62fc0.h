#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e62fc0_33 s_144e62fc0_32

struct s_144e62fc0_32 {
    uint8_t _pad_0x0[8248];
    uint32_t f0x2038_32;
    uint32_t f0x203c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e62fc0_32) == 8256, "");

int32_t sub_144e62fc0(void *a1, void *a2);
int32_t sub_144e63030(uint32_t a1);

#ifdef __cplusplus
}
#endif
