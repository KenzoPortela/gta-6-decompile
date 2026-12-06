#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420ab420_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint16_t f0x18_16;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ab420_16) == 32, "");

struct s_1420ab420_16;

struct s_1420ab420_16 *sub_1420ab420(void);

#ifdef __cplusplus
}
#endif
