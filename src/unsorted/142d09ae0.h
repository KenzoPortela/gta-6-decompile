#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d09ae0_0 s_140300830_0

struct s_142d09ae0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d09ae0_32) == 34, "");

struct s_140300830_0;

int32_t sub_142d09ae0(struct s_142d09ae0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
