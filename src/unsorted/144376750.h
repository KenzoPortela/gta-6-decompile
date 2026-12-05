#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144376750_32 s_1400095e0_32

struct s_144376750_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144376750_0) == 16, "");

struct s_144376750_0;

int32_t sub_144376750(struct s_144376750_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
