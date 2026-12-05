#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d4f5c0_33 s_140051d40_34

struct s_141d4f5c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[180];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[456];
    uint16_t f0x298_16;
    uint8_t _pad_0x29a[34];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4f5c0_0) == 704, "");
struct s_141d4f5c0_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4f5c0_32) == 256, "");
struct s_141d4f5c0_34 {
    uint8_t _pad_0x0[3104];
    uint32_t f0xc20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d4f5c0_34) == 3108, "");

struct s_141d4f5c0_0;

int32_t sub_141d4f5c0(struct s_141d4f5c0_0 *a1);

#ifdef __cplusplus
}
#endif
