#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14415ef00_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[32];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[32];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14415ef00_0) == 92, "");

struct s_14415ef00_0;

struct s_14415ef00_0 *sub_14415ef00(struct s_14415ef00_0 *a1);

#ifdef __cplusplus
}
#endif
