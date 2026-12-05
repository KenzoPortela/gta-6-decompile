#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fedf10_32 s_1400027a0_34

struct s_141fedf10_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fedf10_0) == 160, "");

struct s_141fedf10_0;

int8_t sub_141fedf10(struct s_141fedf10_0 *a1);

#ifdef __cplusplus
}
#endif
