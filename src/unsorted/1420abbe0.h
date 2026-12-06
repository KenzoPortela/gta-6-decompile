#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420abbe0_16 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420abbe0_16) == 12, "");

struct s_1420abbe0_16;

struct s_1420abbe0_16 *sub_1420abbe0(void);

#ifdef __cplusplus
}
#endif
