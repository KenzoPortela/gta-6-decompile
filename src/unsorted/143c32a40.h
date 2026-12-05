#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c32a40_0 s_140001440_32

struct s_143c32a40_32 {
    uint8_t _pad_0x0[3080];
    uint64_t f0xc08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c32a40_32) == 3088, "");

struct s_140001440_32;

int8_t sub_143c32a40(struct s_143c32a40_0 *a1, uint32_t a2, float a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
