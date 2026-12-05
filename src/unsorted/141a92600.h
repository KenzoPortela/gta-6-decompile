#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a92a80_32 s_1400016d0_33
#define s_141a926e0_0 s_140439100_0
#define s_141a92a80_0 s_140439100_0
#define s_141a926e0_32 s_140211a60_33
#define s_141a92a80_34 s_140291880_0
#define s_141a92a80_35 s_140003c30_33
#define s_141a92a80_36 s_140003340_34
#define s_141a92a80_37 s_14014da20_64
#define s_141a92a80_38 s_140001440_34

struct s_141a92a80_33 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
    uint8_t _pad_0x8f0[8];
    uint64_t f0x8f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a92a80_33) == 2304, "");
#define s_141a92600_32 class_146628a10

struct class_14665a4f0;

void sub_141a926e0(struct class_14665a4f0 *a1);
void sub_141a92a80(struct class_14665a4f0 *a1);

#ifdef __cplusplus
}
#endif
