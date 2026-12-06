#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422adff0_32 s_14225b870_32

struct s_1422adff0_0 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422adff0_0) == 496, "");

struct s_1422adff0_0;

uint64_t sub_1422adff0(struct s_1422adff0_0 *a1);

#ifdef __cplusplus
}
#endif
