#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141df2760_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df2760_0) == 40, "");

struct s_141df2760_0;

int8_t sub_141df2760(struct s_141df2760_0 *a1);

#ifdef __cplusplus
}
#endif
