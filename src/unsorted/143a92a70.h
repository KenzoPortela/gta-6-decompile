#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a92a70_32 {
    uint8_t _pad_0x0[464];
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[7];
    uint16_t f0x1d8_16;
    uint8_t _pad_0x1da[6];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a92a70_32) == 488, "");

extern uint8_t g_14924f260[];

int32_t sub_143a92a70(void);

#ifdef __cplusplus
}
#endif
