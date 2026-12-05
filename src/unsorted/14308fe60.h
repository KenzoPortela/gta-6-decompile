#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14308fe60_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[92];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[279];
    uint64_t f0x248_64;
    uint8_t _pad_0x250[12];
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14308fe60_0) == 608, "");

struct s_14308fe60_0;

int8_t sub_14308fe60(struct s_14308fe60_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
