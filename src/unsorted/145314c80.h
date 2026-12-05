#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145314f90_36 s_1402c6290_67
#define s_145315230_1 s_1402c6290_67
#define s_145314c80_32 s_140049ac0_32
#define s_145314c80_33 s_14004a9e0_33
#define s_145314c80_34 s_140004550_0
#define s_145314ea0_32 s_140045f20_0
#define s_145314ef0_32 s_140001440_32
#define s_145314ef0_33 s_141ffca00_0
#define s_145314ef0_35 s_140003ab0_36
#define s_145314ef0_36 s_1405c9a70_43
#define s_145314ef0_37 s_140d95960_35
#define s_145314f90_32 s_140001440_32
#define s_145314f90_33 s_1405c9a70_43
#define s_145314f90_37 s_14004a9e0_33
#define s_145314f90_38 s_1400d0d50_35
#define s_145314f90_39 s_1400065c0_32
#define s_145315230_32 s_14004a9e0_33
#define s_145315230_33 s_1401a3360_32
#define s_145315230_34 s_1400044d0_32
#define s_145315230_35 s_1400044d0_32
#define s_14011d5b0_0 s_1400f12f0_0
#define s_1402c6290_67 s_140049ac0_32

struct s_145314ef0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145314ef0_34) == 32, "");
struct s_145314f90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1072];
    union { uint32_t f0x440_32; float f0x440_f32; };
    uint8_t _pad_0x444[60];
    uint32_t f0x480_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145314f90_0) == 1156, "");
struct s_145314f90_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145314f90_34) == 32, "");
struct s_145314f90_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[408];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145314f90_35) == 432, "");
#define s_145314c80_0 class_14653e240

struct s_1400f12f0_0;
#define s_145314c80_0 class_14653e240
struct class_14653e240;
struct s_145314f90_0;
struct s_140049ac0_32;

void sub_145314c80(struct s_145314c80_0 *a1);
void *sub_145314ea0(uint32_t a1);
void sub_145314ef0(uint32_t a1);
void sub_145314f90(struct s_145314f90_0 *a1);
uint128_t sub_145315230(struct s_14011d5b0_0 *a1, struct s_145315230_1 *a2);

#ifdef __cplusplus
}
#endif
