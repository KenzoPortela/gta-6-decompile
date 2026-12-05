#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455aefe0_1 s_14001b020_1

struct s_1455aefe0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455aefe0_0) == 16, "");
struct s_1455aefe0_32 {
    uint8_t _pad_0x0[35506];
    uint16_t f0x8ab2_16;
    uint8_t _pad_0x8ab4[4];
    uint64_t f0x8ab8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455aefe0_32) == 35520, "");

struct s_1455aefe0_0;
struct s_14001b020_1;

void sub_1455aefe0(struct s_1455aefe0_0 *a1, struct s_1455aefe0_1 *a2);

#ifdef __cplusplus
}
#endif
