#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14580fad0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[19];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14580fad0_0) == 56, "");

struct s_14580fad0_0;

void sub_14580fac0(uint64_t a1, struct s_14580fad0_0 *a2);
struct s_14580fad0_0 *sub_14580fad0(struct s_14580fad0_0 *a1);

#ifdef __cplusplus
}
#endif
