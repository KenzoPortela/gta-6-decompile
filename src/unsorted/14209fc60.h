#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14209fc60_32 {
    uint8_t _pad_0x0[2000];
    uint32_t f0x7d0_32;
    uint8_t _pad_0x7d4[52];
    uint16_t f0x808_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14209fc60_32) == 2058, "");

int8_t sub_14209fc60(void);

#ifdef __cplusplus
}
#endif
