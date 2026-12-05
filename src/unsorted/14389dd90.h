#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14389dd90_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[65];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14389dd90_32) == 290, "");
struct s_14389dd90_33 {
    uint8_t _pad_0x0[646];
    uint8_t f0x286_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14389dd90_33) == 647, "");

void sub_14389dd90(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
