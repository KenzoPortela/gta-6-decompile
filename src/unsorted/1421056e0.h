#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421056e0_32 s_140001440_32
#define s_1421056e0_33 s_1415c3230_33

struct s_1421056e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421056e0_0) == 24, "");

struct s_1421056e0_0;

uint64_t sub_1421056e0(struct s_1421056e0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
