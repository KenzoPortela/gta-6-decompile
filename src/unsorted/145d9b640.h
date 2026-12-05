#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d9b640_0 s_14195ab20_0
#define s_145d9b640_33 s_1401ee7c0_32
#define s_14195ab20_0 s_1411652e0_32

struct s_145d9b640_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[308];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d9b640_32) == 333, "");

struct s_1411652e0_32;

int8_t sub_145d9b640(struct s_145d9b640_0 *a1);

#ifdef __cplusplus
}
#endif
