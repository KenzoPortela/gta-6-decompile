#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429ca300_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ca300_16) == 36, "");

struct s_1429ca300_16;

struct s_1429ca300_16 *sub_1429ca300(void);

#ifdef __cplusplus
}
#endif
