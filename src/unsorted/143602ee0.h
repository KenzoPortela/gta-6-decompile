#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143602ee0_0 s_1400016d0_33
#define s_143602ee0_33 s_14014bcc0_33
#define s_143602ee0_40 s_1403c7870_36
#define s_143602ee0_34 s_140052c00_37
#define s_143602ee0_35 s_14003eee0_32
#define s_143602ee0_36 s_140006c10_32
#define s_143602ee0_37 s_1400065c0_32
#define s_143602ee0_39 s_140213da0_36
#define s_143602ee0_41 s_1400705e0_33

struct s_143602ee0_32 {
    uint8_t _pad_0x0[10176];
    uint64_t f0x27c0_64;
    uint64_t f0x27c8_64;
    uint64_t f0x27d0_64;
    uint8_t _pad_0x27d8[15241];
    uint8_t f0x6361_8;
    uint8_t f0x6362_8;
    uint8_t _pad_0x6363[2821];
    uint64_t f0x6e68_64;
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143602ee0_32) == 28280, "");
struct s_143602ee0_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143602ee0_38) == 48, "");

struct s_1400016d0_33;

int32_t sub_143602ee0(struct s_143602ee0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
