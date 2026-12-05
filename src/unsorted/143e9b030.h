#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e9b030_33 s_140997150_36

struct s_143e9b030_32 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9b030_32) == 282, "");

int32_t sub_143e9b030(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
