#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422ade60_32 s_14018ce40_0

struct s_1422ade60_0 {
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ade60_0) == 928, "");

struct s_1422ade60_0;

int8_t sub_1422ade60(struct s_1422ade60_0 *a1);

#ifdef __cplusplus
}
#endif
