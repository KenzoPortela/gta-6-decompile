#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141968260_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968260_0) == 35, "");

struct s_141968260_0;

struct s_141968260_0 *sub_141968260(struct s_141968260_0 *a1);

#ifdef __cplusplus
}
#endif
