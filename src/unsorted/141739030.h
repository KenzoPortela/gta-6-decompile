#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141739030_0 s_140e76630_0
#define s_141739030_32 s_141497230_32
#define s_141739030_33 s_140007b80_0
#define s_141739030_34 s_140057970_32

struct s_141739030_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739030_1) == 104, "");

struct s_140e76630_0;
struct s_141739030_1;

void sub_141739030(struct s_141739030_0 *a1, struct s_141739030_1 *a2);

#ifdef __cplusplus
}
#endif
