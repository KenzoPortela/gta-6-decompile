#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14537b960_0 s_1406ce390_0
#define s_14537b960_33 s_1439a0130_33

struct s_14537b960_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537b960_32) == 1096, "");

struct s_1406ce390_0;

void sub_14537b960(struct s_14537b960_0 *a1);
int8_t sub_14537bbc0(uint64_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
