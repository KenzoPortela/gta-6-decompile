#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a563d0_32 s_140007b80_0

struct s_142a563d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a563d0_0) == 16, "");

struct s_142a563d0_0;

int32_t sub_142a563d0(struct s_142a563d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
