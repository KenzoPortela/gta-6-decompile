#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d28760_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d28760_0) == 52, "");

struct s_141d28760_0;

extern const v256_t g_14616faa0;

struct s_141d28760_0 *sub_141d28760(struct s_141d28760_0 *a1);

#ifdef __cplusplus
}
#endif
