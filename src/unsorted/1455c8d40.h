#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c8d40_0 {
    uint8_t _pad_0x0[14740];
    uint32_t f0x3994_32;
    uint32_t f0x3998_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c8d40_0) == 14748, "");

struct s_1455c8d40_0;

int8_t sub_1455c8d40(struct s_1455c8d40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
