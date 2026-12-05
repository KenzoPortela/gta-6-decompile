#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253c640_32 s_140001440_32

struct s_14253c640_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c640_0) == 16, "");

struct s_14253c640_0;

void sub_14253c640(struct s_14253c640_0 *a1);

#ifdef __cplusplus
}
#endif
