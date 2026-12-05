#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d82c50_32 {
    uint8_t _pad_0x0[2408];
    uint16_t f0x968_16;
    uint16_t f0x96a_16;
    uint8_t _pad_0x96c[2];
    uint16_t f0x96e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d82c50_32) == 2416, "");

int8_t sub_143d82c50(void);

#ifdef __cplusplus
}
#endif
