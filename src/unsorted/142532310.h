#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142532310_0 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142532310_0) == 224, "");

struct s_142532310_0;

int8_t sub_142532310(struct s_142532310_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
