#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ae110_32 s_1400b2010_0
#define s_1412ae110_33 s_1401a30f0_1
#define s_1412ae110_35 s_140001440_32
#define s_1412ae110_36 s_140001440_32
#define s_1412ae110_37 s_140001440_32
#define s_1412ae110_38 s_140001440_32
#define s_1412ae110_39 s_140001440_32
#define s_1412ae110_40 s_140001440_32
#define s_1412ae110_41 s_140001440_32
#define s_1412ae110_42 s_140001440_32
#define s_1412ae110_43 s_140001440_32
#define s_1412ae110_44 s_140001440_32
#define s_1412ae110_45 s_140001440_32
#define s_1412ae110_46 s_140001440_32
#define s_1412ae110_47 s_140001440_32
#define s_1412ae110_48 s_140001440_32
#define s_1412ae110_49 s_140001440_32
#define s_1412ae110_50 s_140001440_32
#define s_1412ae110_51 s_140001440_32
#define s_1412ae110_52 s_140001440_32
#define s_1412ae110_53 s_140001440_32
#define s_1412ae110_54 s_140001440_32
#define s_1412ae110_55 s_140001440_32
#define s_1412ae880_32 s_1401279b0_32
#define s_1412ae880_33 s_1401279b0_32

struct s_1412aec20_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2584];
    uint32_t f0xa28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412aec20_1) == 2604, "");
#define s_1412ae110_34 class_1465fb480
#define s_1412ae110_0 class_14662f420
#define s_1412ae880_0 class_14662f420
#define s_1412aec20_0 class_14662f420

struct class_14662f420;
struct s_1412aec20_1;

void *sub_1412ae110(struct class_14662f420 *a1);
uint64_t sub_1412ae880(struct class_14662f420 *a1, uint32_t a2, uint8_t a3);
void sub_1412aec20(struct class_14662f420 *a1, struct s_1412aec20_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
