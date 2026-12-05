#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d978b0_0 s_1400016d0_33
#define s_145d978b0_33 s_140003c30_33
#define s_145d978b0_34 s_14012a2a0_2

struct s_145d978b0_32 {
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[319];
    uint32_t f0x364_32;
    uint8_t _pad_0x368[40];
    uint32_t f0x390_32;
    uint8_t _pad_0x394[17];
    uint64_t f0x3a5_64;
    uint8_t _pad_0x3ad[7];
    uint32_t f0x3b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d978b0_32) == 952, "");

struct s_1400016d0_33;

void sub_145d978b0(struct s_145d978b0_0 *a1);

#ifdef __cplusplus
}
#endif
