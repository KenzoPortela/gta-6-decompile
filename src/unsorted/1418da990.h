#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418da990_32 s_140001550_33
#define s_1418da990_33 s_14003d350_38
#define s_1418daaf0_0 s_1401774e0_33
#define s_1418daaf0_1 s_1401cbc20_1

struct s_1418da990_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418da990_16) == 32, "");

struct class_1461d2930;
struct s_1418da990_16;
struct s_1401774e0_33;
struct s_1401cbc20_1;

void sub_1418daaf0(struct s_1418daaf0_0 *a1, struct s_1418daaf0_1 *a2);

#ifdef __cplusplus
}
#endif
