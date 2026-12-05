#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438046e0_32 s_1405e8300_33
#define s_1438046e0_33 s_1400095e0_32
#define s_1438046e0_34 s_14001a900_38

struct s_1438046e0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438046e0_0) == 48, "");

struct s_1438046e0_0;

uint64_t sub_1438046e0(struct s_1438046e0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
