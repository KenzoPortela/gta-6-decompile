#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14469d5e0_1 s_1400016d0_33
#define s_14469d710_1 s_1400016d0_33
#define s_14469d5e0_0 s_1401774e0_36
#define s_14469d5e0_35 s_14006a130_0

struct s_14469d5e0_32 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469d5e0_32) == 1648, "");
struct s_14469d5e0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469d5e0_33) == 40, "");
struct s_14469d5e0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469d5e0_34) == 108, "");
#define s_14469d6d0_0 class_146660a50

struct class_146660a50;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_14469d5e0(struct class_146660a50 *a1, struct s_14469d5e0_1 *a2);
int8_t sub_14469d6d0(struct class_146660a50 *a1);
void sub_14469d710(struct class_146660a50 *a1, struct s_14469d710_1 *a2);
uint128_t sub_14469d800(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
