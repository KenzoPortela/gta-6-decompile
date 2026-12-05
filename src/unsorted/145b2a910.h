#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b2a970_0 s_141694e30_59
#define s_145b2a970_1 s_14005feb0_0
#define s_145b2a970_33 s_1400027a0_34

struct s_145b2a970_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2a970_32) == 168, "");

struct class_1464f2450;
struct s_14004dc20_0;
struct s_141694e30_59;
struct s_14005feb0_0;

int8_t sub_145b2a970(struct s_145b2a970_0 *a1, struct s_145b2a970_1 *a2, uint128_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
