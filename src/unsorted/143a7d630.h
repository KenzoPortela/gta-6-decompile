#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a7d630_0 s_140349160_0
#define s_143a7d630_2 s_14006a390_32

struct s_143a7d630_1 {
    uint8_t _pad_0x0[412];
    uint8_t f0x19c_8;
    uint8_t f0x19d_8;
    uint8_t f0x19e_8;
    uint8_t _pad_0x19f[1];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7d630_1) == 420, "");

struct s_140349160_0;
struct s_143a7d630_1;
struct s_14006a390_32;

int8_t sub_143a7d630(struct s_143a7d630_0 *a1, struct s_143a7d630_1 *a2, struct s_143a7d630_2 *a3);

#ifdef __cplusplus
}
#endif
