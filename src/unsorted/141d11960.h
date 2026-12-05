#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d11960_33 s_141d11960_32
#define s_141d11960_34 s_1400b6b50_32

struct s_141d11960_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d11960_0) == 24, "");
struct s_141d11960_1 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d11960_1) == 168, "");
struct s_141d11960_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d11960_32) == 168, "");
struct s_141d11960_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d11960_35) == 160, "");

struct s_141d11960_0;
struct s_141d11960_1;

void sub_141d11960(struct s_141d11960_0 *a1, struct s_141d11960_1 *a2);

#ifdef __cplusplus
}
#endif
