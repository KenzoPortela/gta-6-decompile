#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418af410_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af410_0) == 148, "");

struct s_1418af410_0;

float sub_1418af410(struct s_1418af410_0 *a1);

#ifdef __cplusplus
}
#endif
