#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450711e0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450711e0_0) == 80, "");

struct s_1450711e0_0;

uint64_t sub_1450711e0(struct s_1450711e0_0 *a1);

#ifdef __cplusplus
}
#endif
