#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a992b0_0 s_141657f70_0

struct s_141a992b0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a992b0_32) == 24, "");
struct s_141a992b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a992b0_33) == 24, "");

struct s_141657f70_0;

int32_t sub_141a992b0(struct s_141a992b0_0 *a1);

#ifdef __cplusplus
}
#endif
