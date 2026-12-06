#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14318dc90_33 s_140003340_34

struct s_14318dc90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318dc90_0) == 16, "");
struct s_14318dc90_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318dc90_32) == 32, "");

struct s_14318dc90_0;

int8_t sub_14318dc90(struct s_14318dc90_0 *a1);

#ifdef __cplusplus
}
#endif
