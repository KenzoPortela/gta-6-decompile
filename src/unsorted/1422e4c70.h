#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422e4c70_16 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e4c70_16) == 36, "");

struct s_1422e4c70_16;

struct s_1422e4c70_16 *sub_1422e4c70(void);

#ifdef __cplusplus
}
#endif
