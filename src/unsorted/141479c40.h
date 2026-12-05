#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141479c40_1 s_1400016d0_33
#define s_141479c40_32 s_140007210_32
#define s_141479c40_33 s_14008e140_35
#define s_141479c40_34 s_1400ca9a0_35
#define s_141479c40_35 s_140014c20_0
#define s_141479c40_36 s_14003cf60_32
#define s_141479c40_37 s_14008e140_35
#define s_141479f00_0 s_140003fc0_0
#define s_141479f00_1 s_1400668b0_32

struct s_141479c40_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[84];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479c40_0) == 176, "");
struct s_141479c40_38 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479c40_38) == 176, "");
struct s_141479ee0_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479ee0_0) == 108, "");

struct s_141479c40_0;
struct s_1400016d0_33;
struct s_141479ee0_0;
struct s_140003fc0_0;
struct s_1400668b0_32;

void sub_141479c40(struct s_141479c40_0 *a1, struct s_141479c40_1 *a2, uint64_t a3);
int32_t sub_141479ec0(void *a1, int32_t a2);
uint128_t sub_141479ee0(struct s_141479ee0_0 *a1, uint32_t a2);
void sub_141479f00(struct s_141479f00_0 *a1, struct s_141479f00_1 *a2);

#ifdef __cplusplus
}
#endif
