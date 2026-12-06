#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142885a80_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142885a80_16) == 152, "");

struct s_142885a80_16;

struct s_142885a80_16 *sub_142885a80(void);

#ifdef __cplusplus
}
#endif
