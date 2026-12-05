#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e71140_32 s_140004ce0_1

struct s_144e71140_0 {
    uint8_t _pad_0x0[6644];
    uint32_t f0x19f4_32;
    uint32_t f0x19f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e71140_0) == 6652, "");

struct s_144e71140_0;

uint64_t sub_144e71140(struct s_144e71140_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
