#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455b8b20_0 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[93];
    uint8_t f0x14d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b8b20_0) == 334, "");

struct s_1455b8b20_0;

int8_t sub_1455b8b20(struct s_1455b8b20_0 *a1);

#ifdef __cplusplus
}
#endif
