#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145459790_33 s_14002cd70_0
#define s_145459790_38 s_140038650_32
#define s_145459790_0 s_140103b90_32
#define s_145459790_34 s_1407947a0_34
#define s_145459790_35 s_1400763f0_34
#define s_145459790_36 s_1400763f0_34
#define s_145459790_37 s_1401d85a0_41
#define s_145459790_39 s_140006130_32
#define s_145459790_40 s_1417642e0_67
#define s_145459790_41 s_1400763f0_34

struct s_145459790_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[321];
    uint8_t f0x155_8;
    uint8_t _pad_0x156[26];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[280];
    uint8_t f0x290_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145459790_32) == 657, "");
#define s_145459790_1 class_146208640

struct s_140103b90_32;
#define s_145459790_1 class_146208640
struct class_146208640;

void sub_145459790(struct s_145459790_0 *a1, struct s_145459790_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
