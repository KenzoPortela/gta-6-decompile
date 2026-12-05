#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14498f090_32 s_1400b0140_32
#define s_14498f090_33 s_140001440_32

struct s_14498f090_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14498f090_0) == 12, "");

struct s_14498f090_0;

uint64_t sub_14498f090(struct s_14498f090_0 *a1);

#ifdef __cplusplus
}
#endif
