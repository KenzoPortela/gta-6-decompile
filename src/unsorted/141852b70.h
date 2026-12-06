#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141852bb0_32 s_1400016d0_33
#define s_141852bb0_0 s_140007b80_0
#define s_141852bb0_33 s_140001140_32
#define s_141852bb0_35 s_1400fb700_33
#define s_141852bb0_36 s_14016e410_2

struct s_141852bb0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141852bb0_34) == 113, "");

struct s_140007b80_0;

void sub_141852b70(void *a1, uint32_t a2, uint8_t a3);
void sub_141852bb0(struct s_141852bb0_0 *a1, uint32_t a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
