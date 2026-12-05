#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144376bf0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1036];
    uint32_t f0x424_32;
    uint8_t _pad_0x428[1416];
    uint32_t f0x9b0_32;
    uint32_t f0x9b4_32;
    uint8_t _pad_0x9b8[8];
    uint64_t f0x9c0_64;
    uint8_t _pad_0x9c8[152];
    uint32_t f0xa60_32;
    uint32_t f0xa64_32;
    uint8_t _pad_0xa68[152];
    uint64_t f0xb00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144376bf0_0) == 2824, "");

struct s_144376bf0_0;

void sub_144376bf0(struct s_144376bf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
