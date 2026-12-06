#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff7400_0 s_1401416f0_16

struct s_141ff7400_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff7400_1) == 112, "");

struct s_1401416f0_16;
struct s_141ff7400_1;

uint64_t sub_141ff7400(struct s_141ff7400_0 *a1, struct s_141ff7400_1 *a2);

#ifdef __cplusplus
}
#endif
