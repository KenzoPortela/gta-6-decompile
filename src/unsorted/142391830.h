#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142391830_32 s_14225b870_32

struct s_142391830_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142391830_0) == 48, "");

struct s_142391830_0;

uint64_t sub_142391830(struct s_142391830_0 *a1);

#ifdef __cplusplus
}
#endif
