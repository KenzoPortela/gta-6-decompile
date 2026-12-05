#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14404df90_2 s_1400016d0_33
#define s_14404df90_32 s_140001440_34
#define s_14404df90_33 s_140e121c0_1
#define s_14404df90_34 s_14003aff0_32
#define s_14404df90_35 s_14012e780_1
#define s_14404df90_36 s_1400019e0_34
#define s_14404df90_37 s_140be1df0_32
#define s_14404df90_38 s_14012e780_1

struct s_14404df90_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404df90_0) == 16, "");

struct s_14404df90_0;
struct s_1400016d0_33;

void sub_14404df90(struct s_14404df90_0 *a1, uint64_t a2, struct s_14404df90_2 *a3);

#ifdef __cplusplus
}
#endif
