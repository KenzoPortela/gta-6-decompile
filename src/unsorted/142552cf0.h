#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142552cf0_0 s_1400fa100_0
#define s_142552cf0_32 s_140001550_32
#define s_142552cf0_34 s_140014c20_0
#define s_142552cf0_35 s_140003a10_33
#define s_142552cf0_36 s_140003fc0_36
#define s_142552cf0_37 s_140003fc0_36

struct s_142552cf0_33 {
    uint8_t _pad_0x0[412];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[7928];
    uint64_t f0x2098_64;
    uint8_t _pad_0x20a0[4];
    uint16_t f0x20a4_16;
    uint8_t _pad_0x20a6[6];
    uint8_t f0x20ac_8;
    uint8_t f0x20ad_8;
    uint8_t f0x20ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142552cf0_33) == 8367, "");

struct s_1400fa100_0;

void sub_142552cf0(struct s_142552cf0_0 *a1, uint32_t a2);
void sub_1425530c0(void *a1);

#ifdef __cplusplus
}
#endif
