#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422adf00_32 s_14018ce40_0

struct s_1422adf00_0 {
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422adf00_0) == 928, "");

struct s_1422adf00_0;

uint64_t sub_1422adf00(struct s_1422adf00_0 *a1);

#ifdef __cplusplus
}
#endif
