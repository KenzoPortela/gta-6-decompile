#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439845c0_16 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439845c0_16) == 60, "");

struct s_1439845c0_16;

struct s_1439845c0_16 *sub_1439845c0(void);

#ifdef __cplusplus
}
#endif
