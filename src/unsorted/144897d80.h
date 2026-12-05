#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144897d80_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[175];
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144897d80_0) == 185, "");

struct s_144897d80_0;

uint64_t sub_144897d80(struct s_144897d80_0 *a1);

#ifdef __cplusplus
}
#endif
