#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144992670_32 s_1402d6b50_32

struct s_144992670_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144992670_0) == 56, "");

struct s_144992670_0;

int8_t sub_144992670(struct s_144992670_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
