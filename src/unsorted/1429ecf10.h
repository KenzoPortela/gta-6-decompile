#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429ecf10_32 {
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64;
    uint8_t _pad_0x660[8];
    uint16_t f0x668_16;
    uint8_t _pad_0x66a[2];
    uint16_t f0x66c_16;
    uint16_t f0x66e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ecf10_32) == 1648, "");

int8_t sub_1429ecf10(void);

#ifdef __cplusplus
}
#endif
