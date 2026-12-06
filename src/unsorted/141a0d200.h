#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0d200_33 s_1400065c0_32

struct s_141a0d200_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0d200_0) == 16, "");
struct s_141a0d200_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0d200_32) == 12, "");

struct s_141a0d200_0;

int32_t sub_141a0d200(struct s_141a0d200_0 *a1);
int32_t sub_141a0d290(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
