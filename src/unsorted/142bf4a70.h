#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bf4a70_32 s_140050480_35

struct s_142bf4a70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf4a70_0) == 24, "");

struct s_142bf4a70_0;

uint64_t sub_142bf4a70(struct s_142bf4a70_0 *a1);

#ifdef __cplusplus
}
#endif
