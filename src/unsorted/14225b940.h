#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14225b940_32 s_14018ce40_0

struct s_14225b940_0 {
    uint8_t _pad_0x0[4424];
    uint64_t f0x1148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225b940_0) == 4432, "");

struct s_14225b940_0;

int8_t sub_14225b940(struct s_14225b940_0 *a1);

#ifdef __cplusplus
}
#endif
