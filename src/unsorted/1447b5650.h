#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447b5650_16 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447b5650_16) == 36, "");

struct s_1447b5650_16;

struct s_1447b5650_16 *sub_1447b5650(void);

#ifdef __cplusplus
}
#endif
