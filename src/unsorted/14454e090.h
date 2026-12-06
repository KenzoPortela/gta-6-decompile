#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14454e090_16 s_1400b6b50_32

struct s_14454e090_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454e090_0) == 48, "");

struct s_14454e090_0;
struct s_1400b6b50_32;

struct s_14454e090_16 *sub_14454e090(struct s_14454e090_0 *a1);

#ifdef __cplusplus
}
#endif
