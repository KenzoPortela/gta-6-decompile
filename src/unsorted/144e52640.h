#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e52640_0 s_1400643a0_34
#define s_144e52640_33 s_140166af0_54
#define s_144e52640_34 s_1405f4ea0_32
#define s_144e52640_35 s_1405f4ea0_32

struct s_144e52640_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e52640_32) == 376, "");

struct s_1400643a0_34;

uint64_t sub_144e52640(struct s_144e52640_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
