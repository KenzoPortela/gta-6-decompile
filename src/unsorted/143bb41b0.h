#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb41e0_38 s_1400016d0_33
#define s_143bb41b0_0 s_140001440_32
#define s_143bb41b0_32 s_140007210_32
#define s_143bb41e0_33 s_140003c30_33
#define s_143bb41e0_34 s_140002320_36
#define s_143bb41e0_35 s_140001440_34
#define s_143bb41e0_36 s_14000a6e0_32
#define s_143bb41e0_37 s_140003340_34
#define s_143bb41e0_39 s_140001440_34
#define s_143bb41e0_40 s_1400019e0_34
#define s_143bb41e0_41 s_1400019e0_34
#define s_143bb41e0_42 s_1400019e0_34

struct s_143bb41e0_32 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[268];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb41e0_32) == 356, "");

struct s_140001440_32;

void sub_143bb41b0(struct s_143bb41b0_0 *a1, uint32_t a2);
void sub_143bb41e0(uint64_t a1);

#ifdef __cplusplus
}
#endif
