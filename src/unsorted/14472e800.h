#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14472e800_32 s_140502f70_0

struct s_14472e800_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14472e800_0) == 24, "");

struct s_14472e800_0;

uint64_t sub_14472e800(struct s_14472e800_0 *a1);

#ifdef __cplusplus
}
#endif
