#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142096f20_32 {
    uint8_t _pad_0x0[14544];
    uint32_t f0x38d0_32;
    uint8_t _pad_0x38d4[44];
    uint16_t f0x3900_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142096f20_32) == 14594, "");

int8_t sub_142096f20(void);

#ifdef __cplusplus
}
#endif
