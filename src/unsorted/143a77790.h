#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a77790_32 s_143a76f90_34
#define s_143a77790_33 s_140005030_32

struct s_143a77790_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[1024];
    uint32_t f0x498_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a77790_0) == 1180, "");

struct s_143a77790_0;

int8_t sub_143a77790(struct s_143a77790_0 *a1, int32_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
