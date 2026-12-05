#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14502f130_32 s_140007210_32

struct s_14502f130_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14502f130_0) == 24, "");

struct s_14502f130_0;

int8_t sub_14502f130(struct s_14502f130_0 *a1);

#ifdef __cplusplus
}
#endif
