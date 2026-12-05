#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b15f40_0 {
    uint8_t _pad_0x0[3664];
    uint32_t f0xe50_32;
    uint8_t _pad_0xe54[556];
    uint32_t f0x1080_32;
    uint8_t _pad_0x1084[24];
    uint32_t f0x109c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b15f40_0) == 4256, "");

struct s_143b15f40_0;

void sub_143b15f40(struct s_143b15f40_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
