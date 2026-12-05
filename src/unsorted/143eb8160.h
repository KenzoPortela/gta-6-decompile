#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eb8160_32 s_14092e950_0
#define s_142f48f90_0 s_1400016d0_33

struct s_143eb8160_33 {
    uint8_t _pad_0x0[11304];
    uint32_t f0x2c28_32;
    uint32_t f0x2c2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eb8160_33) == 11312, "");

struct s_1400016d0_33;

int32_t sub_143eb8160(struct s_142f48f90_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
