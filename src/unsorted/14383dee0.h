#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14383dee0_0 s_1400016d0_33
#define s_14383dee0_32 s_140003340_34
#define s_14383dee0_33 s_1403e7e90_32
#define s_14383dee0_35 s_140d26d90_32

struct s_14383dee0_34 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383dee0_34) == 712, "");

struct s_1400016d0_33;

void sub_14383dee0(struct s_14383dee0_0 *a1, uint32_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
