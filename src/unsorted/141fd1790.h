#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd1790_1 s_140213530_1
#define s_141fd1790_2 s_140051d40_34

struct s_141fd1790_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd1790_0) == 300, "");

struct s_141fd1790_0;
struct s_140213530_1;
struct s_140051d40_34;

void sub_141fd1790(struct s_141fd1790_0 *a1, struct s_141fd1790_1 *a2, struct s_141fd1790_2 *a3);

#ifdef __cplusplus
}
#endif
