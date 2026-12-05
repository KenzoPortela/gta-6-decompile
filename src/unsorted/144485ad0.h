#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144485ad0_32 s_140c272f0_34

struct s_144485ad0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144485ad0_2) == 25, "");

struct s_144485ad0_2;

uint64_t sub_144485ad0(void *a1, uint64_t a2, struct s_144485ad0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
