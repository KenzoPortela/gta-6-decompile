#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14308fed0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[92];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[279];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14308fed0_0) == 592, "");

struct s_14308fed0_0;

int8_t sub_14308fed0(struct s_14308fed0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
