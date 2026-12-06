#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495dda0_32 s_141a21970_32

struct s_14495dda0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495dda0_0) == 16, "");

struct s_14495dda0_0;

float sub_14495dd80(void *a1, int32_t a2);
void *sub_14495dda0(struct s_14495dda0_0 *a1);

#ifdef __cplusplus
}
#endif
