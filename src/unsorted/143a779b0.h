#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a779b0_32 s_143a76f90_34

struct s_143a779b0_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[1024];
    uint32_t f0x498_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a779b0_0) == 1180, "");

struct s_143a779b0_0;

int32_t sub_143a779b0(struct s_143a779b0_0 *a1, int32_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
