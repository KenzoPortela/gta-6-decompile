#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425706b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[228];
    uint16_t f0xec_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425706b0_32) == 238, "");

uint64_t sub_1425706b0(void *a1);

#ifdef __cplusplus
}
#endif
