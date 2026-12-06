#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425591e0_32 s_140001440_32
#define s_140b08940_0 s_14003c8e0_0

struct s_1425591e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425591e0_0) == 16, "");

struct s_14003c8e0_0;
struct s_1425591e0_0;

struct s_140b08940_0 *sub_1425591e0(struct s_1425591e0_0 *a1);

#ifdef __cplusplus
}
#endif
