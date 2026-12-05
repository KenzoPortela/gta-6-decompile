#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447c1c60_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[4];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447c1c60_0) == 141, "");

struct s_1447c1c60_0;

void sub_1447c1c60(struct s_1447c1c60_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
