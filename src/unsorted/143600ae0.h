#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143600ae0_1 s_14001a900_33

struct s_143600ae0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143600ae0_32) == 16, "");

struct s_14001a900_33;

void sub_143600ae0(void *a1, struct s_143600ae0_1 *a2);

#ifdef __cplusplus
}
#endif
