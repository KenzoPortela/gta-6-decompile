#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440af7a0_0 s_140007210_32
#define s_1440af7a0_33 s_141f65fb0_43

struct s_1440af7a0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440af7a0_32) == 1096, "");

struct s_140007210_32;

int32_t sub_1440af7a0(struct s_1440af7a0_0 *a1);

#ifdef __cplusplus
}
#endif
