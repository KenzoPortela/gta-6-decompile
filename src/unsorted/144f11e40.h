#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f11e40_32 {
    uint8_t _pad_0x0[169776];
    uint32_t f0x29730_32;
    uint32_t f0x29734_32;
    uint64_t f0x29738_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f11e40_32) == 169792, "");

uint64_t sub_144f11e40(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
