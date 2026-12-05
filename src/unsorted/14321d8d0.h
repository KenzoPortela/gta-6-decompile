#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14321d8d0_0 s_140051d40_34
#define s_14321d8d0_35 s_1409a4350_34

struct s_14321d8d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321d8d0_32) == 48, "");
struct s_14321d8d0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321d8d0_33) == 48, "");
struct s_14321d8d0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321d8d0_34) == 24, "");

struct s_140051d40_34;

int8_t sub_14321d8d0(struct s_14321d8d0_0 *a1);

#ifdef __cplusplus
}
#endif
