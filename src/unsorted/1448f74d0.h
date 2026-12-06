#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448f74d0_16 s_1401bc110_34

struct s_1448f74d0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f74d0_1) == 88, "");

struct s_1448f74d0_1;
struct s_1401bc110_34;

struct s_1448f74d0_16 *sub_1448f74d0(void *a1, struct s_1448f74d0_1 *a2);

#ifdef __cplusplus
}
#endif
