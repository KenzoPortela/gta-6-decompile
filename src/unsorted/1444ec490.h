#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444ec490_1 s_140007b80_0
#define s_1444ec490_32 s_140001440_32
#define s_1402a6520_1 s_14007c4d0_32

struct s_1444ec490_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[100];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ec490_33) == 322, "");

struct s_14007c4d0_32;
struct s_140007b80_0;

void sub_1444ec490(struct s_1402a6520_1 *a1, struct s_1444ec490_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
