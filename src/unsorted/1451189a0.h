#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451189a0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[35];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[42];
    uint32_t f0x5f_32;
    uint8_t _pad_0x63[1];
    uint64_t f0x64_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451189a0_0) == 108, "");

struct s_1451189a0_0;

int32_t sub_1451189a0(struct s_1451189a0_0 *a1);

#ifdef __cplusplus
}
#endif
