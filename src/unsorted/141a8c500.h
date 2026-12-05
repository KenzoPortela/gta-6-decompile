#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a8c500_1 s_1400016d0_33
#define s_141a8c500_33 s_1400b3140_34
#define s_141a8c500_34 s_140001bf0_32
#define s_145118560_0 s_1401013c0_1

struct s_141a8c500_2 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[96];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8c500_2) == 348, "");
struct s_141a8c500_32 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8c500_32) == 4272, "");

struct s_1400016d0_33;
struct s_141a8c500_2;
struct s_1401013c0_1;

int32_t sub_141a8c500(struct s_145118560_0 *a1, struct s_141a8c500_1 *a2, struct s_141a8c500_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
