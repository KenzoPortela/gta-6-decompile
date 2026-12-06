#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14469dab0_1 s_1400016d0_33
#define s_14469dca0_1 s_1400016d0_33
#define s_14469dca0_32 s_14072f790_37
#define s_14469dca0_33 s_140002b30_32
#define s_14469dca0_34 s_14089f8a0_33
#define s_14469dca0_36 s_14469dab0_33

struct s_14469dab0_32 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469dab0_32) == 4296, "");
struct s_14469dab0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469dab0_33) == 24, "");
struct s_14469dca0_35 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469dca0_35) == 4296, "");
#define s_14469dab0_0 class_1463ca1c0
#define s_14469dca0_0 class_1463ca1c0

struct class_146660a50;
struct s_1400016d0_33;
struct s_1400016d0_33;

float sub_14469da20(uint128_t a1, uint128_t a2);
void sub_14469dab0(struct class_146660a50 *a1, struct s_14469dab0_1 *a2);
void sub_14469dca0(struct class_146660a50 *a1, struct s_14469dca0_1 *a2);

#ifdef __cplusplus
}
#endif
