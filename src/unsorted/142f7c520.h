#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f7c520_0 {
    uint8_t _pad_0x0[9556];
    uint32_t f0x2554_32;
    uint64_t f0x2558_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7c520_0) == 9568, "");

struct s_142f7c520_0;

void sub_142f7c520(struct s_142f7c520_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
