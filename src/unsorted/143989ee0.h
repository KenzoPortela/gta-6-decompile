#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143989ee0_0 s_1412d2090_32
#define s_143989ee0_32 s_1412d2090_33

struct s_143989ee0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143989ee0_33) == 32, "");

struct s_1412d2090_32;

int8_t sub_143989ee0(struct s_143989ee0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
