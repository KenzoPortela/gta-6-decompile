#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fbb600_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[912];
    uint8_t f0x398_8;
    uint8_t _pad_0x399[119];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint32_t f0x418_32;
    uint32_t f0x41c_32;
    uint32_t f0x420_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbb600_32) == 1060, "");
struct s_141fbb600_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[828];
    uint8_t f0x344_8;
    uint8_t _pad_0x345[83];
    uint8_t f0x398_8;
    uint8_t _pad_0x399[119];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint32_t f0x418_32;
    uint32_t f0x41c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbb600_33) == 1056, "");

void sub_141fbb600(uint32_t a1);

#ifdef __cplusplus
}
#endif
