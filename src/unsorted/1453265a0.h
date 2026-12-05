#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453265a0_32 s_1400095a0_32
#define s_1453265a0_34 s_140052c00_37

struct s_1453265a0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453265a0_33) == 342, "");

void *sub_1453265a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
