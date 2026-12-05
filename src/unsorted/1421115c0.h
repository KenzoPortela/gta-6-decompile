#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421115c0_0 s_14005d3e0_42
#define s_1421115c0_32 s_140003ab0_36

struct s_1421115c0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421115c0_1) == 16, "");

struct s_14005d3e0_42;
struct s_1421115c0_1;

int8_t sub_1421115c0(struct s_1421115c0_0 *a1, struct s_1421115c0_1 *a2);

#ifdef __cplusplus
}
#endif
