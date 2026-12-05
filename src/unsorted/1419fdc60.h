#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419fdc60_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fdc60_0) == 26, "");

struct s_1419fdc60_0;

struct s_1419fdc60_0 *sub_1419fdc60(struct s_1419fdc60_0 *a1);

#ifdef __cplusplus
}
#endif
