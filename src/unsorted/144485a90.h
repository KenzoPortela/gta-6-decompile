#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144485a90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144485a90_0) == 16, "");
struct s_144485a90_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144485a90_32) == 16, "");

struct s_144485a90_0;

int8_t sub_144485a90(struct s_144485a90_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
