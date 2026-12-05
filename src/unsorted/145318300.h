#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145318300_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[23];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145318300_32) == 56, "");

extern uint32_t g_149e4ebd8;
extern uint16_t g_149e4ebe0;

int8_t sub_145318300(void);

#ifdef __cplusplus
}
#endif
