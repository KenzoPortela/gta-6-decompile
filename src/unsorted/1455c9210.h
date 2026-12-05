#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c9210_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c9210_0) == 31, "");

struct s_1455c9210_0;

uint32_t sub_1455c9210(struct s_1455c9210_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
