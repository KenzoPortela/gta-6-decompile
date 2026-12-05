#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14571aef0_33 s_140054f30_32
#define s_14571aef0_35 s_140221a80_32
#define s_14571aef0_36 s_140e43d60_38

struct s_14571aef0_32 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[72];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[620];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571aef0_32) == 1021, "");
struct s_14571aef0_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571aef0_34) == 120, "");

struct s_1425ef270_0;

extern uint8_t g_147531190[];
extern uint8_t g_1475311b0[];

void sub_14571aef0(struct s_1425ef270_0 *a1);

#ifdef __cplusplus
}
#endif
