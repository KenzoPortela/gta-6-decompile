#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444ba5d0_2 s_140095400_0
#define s_1444ba5d0_32 s_140001550_32
#define s_1444ba5d0_33 s_140040120_33
#define s_1444ba5d0_34 s_1444ba200_35
#define s_1444ba5d0_36 s_140003a10_33

struct s_1444ba5d0_35 {
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[4];
    uint8_t f0x35_8;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ba5d0_35) == 56, "");

struct s_140095400_0;

void sub_1444ba5d0(void *a1, uint64_t a2, struct s_1444ba5d0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
