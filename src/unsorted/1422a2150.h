#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422a2150_1 s_14003aff0_32

struct s_1422a2150_32 {
    uint8_t _pad_0x0[2936];
    uint64_t f0xb78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a2150_32) == 2944, "");

struct s_14003aff0_32;

void sub_1422a2150(void *a1, struct s_1422a2150_1 *a2);

#ifdef __cplusplus
}
#endif
