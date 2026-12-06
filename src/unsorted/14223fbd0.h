#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14223fc20_33 s_14223d9c0_32
#define s_14501bc50_0 s_1407ccb90_0
#define s_1407ccb90_0 s_140250010_38

struct s_14223fc20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223fc20_0) == 16, "");
struct s_14223fc20_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223fc20_32) == 28, "");

struct s_14223fc20_0;
struct s_140250010_38;

int32_t sub_14223fbd0(struct s_14501bc50_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4);
int32_t sub_14223fc20(struct s_14223fc20_0 *a1);

#ifdef __cplusplus
}
#endif
