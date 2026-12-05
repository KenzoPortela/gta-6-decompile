#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14446d080_0 s_140007b80_0
#define s_14446d080_33 s_140003730_35

struct s_14446d080_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[228];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[44];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446d080_32) == 296, "");

struct s_140007b80_0;

int8_t sub_14446d080(struct s_14446d080_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
