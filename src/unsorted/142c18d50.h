#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142c18d50_0 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[175];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c18d50_0) == 220, "");

struct s_142c18d50_0;

int8_t sub_142c18d50(struct s_142c18d50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
