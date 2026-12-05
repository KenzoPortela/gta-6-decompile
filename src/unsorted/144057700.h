#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144057700_33 s_140057970_32

struct s_144057700_32 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144057700_32) == 282, "");

void *sub_144057700(uint32_t a1);

#ifdef __cplusplus
}
#endif
