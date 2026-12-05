#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a3c560_32 s_140a03670_0
#define s_141a3c4f0_0 s_1400682f0_33
#define s_141a3c750_0 s_140145b90_0

struct s_141a3c560_0 {
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[7];
    uint64_t f0x168_64;
    uint16_t f0x170_16;
    uint16_t f0x172_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3c560_0) == 372, "");
struct s_141a3c560_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[2828];
    uint32_t f0xb18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3c560_1) == 2844, "");

struct s_1400682f0_33;
struct s_141a3c560_0;
struct s_141a3c560_1;
struct s_140145b90_0;

void sub_141a3c4f0(struct s_141a3c4f0_0 *a1);
void sub_141a3c560(struct s_141a3c560_0 *a1, struct s_141a3c560_1 *a2);
void sub_141a3c750(struct s_141a3c750_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
