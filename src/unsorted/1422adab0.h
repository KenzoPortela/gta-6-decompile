#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422adab0_32 s_140096f50_53

struct s_1422adab0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422adab0_0) == 16, "");

struct s_1422adab0_0;

void *sub_1422adab0(struct s_1422adab0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
