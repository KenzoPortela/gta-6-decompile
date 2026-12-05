#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b85b80_32 s_140003ab0_36

struct s_142b85b80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b85b80_0) == 16, "");

struct s_142b85b80_0;

int8_t sub_142b85b80(struct s_142b85b80_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
