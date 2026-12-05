#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450bbbc0_0 {
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450bbbc0_0) == 36, "");

struct s_1450bbbc0_0;

struct s_1450bbbc0_0 *sub_1450bbbc0(struct s_1450bbbc0_0 *a1);

#ifdef __cplusplus
}
#endif
