#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c77c20_32 s_1400016d0_33
#define s_142c781c0_32 s_1400016d0_33
#define s_142c781c0_34 s_1400016d0_33
#define s_142c789a0_33 s_1400016d0_33
#define s_142c78bc0_34 s_1400016d0_33
#define s_142c781c0_33 s_1400b3550_1
#define s_142c77af0_0 s_1403bee70_0
#define s_142c77b30_0 s_1403bee70_0
#define s_142c77c20_0 s_1403bee70_0
#define s_142c781c0_0 s_1403bee70_0
#define s_142c789a0_0 s_1403bee70_0
#define s_142c790e0_0 s_1403bee70_0
#define s_142c77c20_1 s_1415436e0_1
#define s_142c781c0_1 s_1415436e0_1
#define s_142c79170_0 s_1416ee7c0_0
#define s_142c77b70_32 s_140002320_36
#define s_142c77c20_33 s_140003730_35
#define s_142c77c20_34 s_1400095e0_32
#define s_142c77c20_35 s_1408ac060_33
#define s_142c77c20_37 s_14003aff0_32
#define s_142c77c20_38 s_140050480_35
#define s_142c77c20_39 s_140040480_32
#define s_142c77c20_40 s_1400095e0_32
#define s_142c77c20_41 s_140050480_35
#define s_142c77c20_42 s_14026ae50_32
#define s_142c77c20_43 s_1400ca9a0_35
#define s_142c77c20_44 s_14076fbd0_35
#define s_142c77c20_45 s_14076fbd0_35
#define s_142c781c0_35 s_140051f40_32
#define s_142c781c0_36 s_140049890_33
#define s_142c781c0_37 s_140049890_34
#define s_142c781c0_38 s_140049890_33
#define s_142c781c0_39 s_140049890_33
#define s_142c781c0_40 s_140049890_33
#define s_142c781c0_41 s_140049890_33
#define s_142c781c0_42 s_140150bd0_32
#define s_142c781c0_43 s_14013e7e0_32
#define s_142c781c0_44 s_1400019e0_34
#define s_142c789a0_32 s_140001440_34
#define s_142c78b80_0 s_14001b020_1
#define s_142c78b80_1 s_14001b020_1
#define s_142c78bc0_32 s_140173510_0
#define s_142c78bc0_33 s_140001440_34
#define s_142c78bc0_36 s_14212f7b0_32
#define s_142c78bc0_37 s_140001440_34
#define s_142c78bc0_38 s_140095710_34
#define s_1416ee7c0_0 s_14026bf10_0

struct s_142c77c20_36 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[96];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c77c20_36) == 152, "");
struct s_142c78b50_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c78b50_0) == 44, "");
struct s_142c78bc0_0 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[136];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[896];
    uint32_t f0x540_32;
    uint8_t _pad_0x544[1540];
    uint64_t f0xb48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c78bc0_0) == 2896, "");
struct s_142c78bc0_35 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c78bc0_35) == 7952, "");
struct s_142c79070_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c79070_0) == 12, "");
struct s_142c790a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c790a0_0) == 12, "");

struct s_1403bee70_0;
struct s_1403bee70_0;
struct s_1403bee70_0;
struct s_1415436e0_1;
struct s_1403bee70_0;
struct s_1415436e0_1;
struct s_1403bee70_0;
struct s_142c78b50_0;
struct s_14001b020_1;
struct s_14001b020_1;
struct s_142c78bc0_0;
struct s_142c79070_0;
struct s_142c790a0_0;
struct s_1403bee70_0;
struct s_14026bf10_0;

extern uint32_t g_149dc61f4;
extern uint32_t g_149dc6200;
extern uint32_t g_149dc6204;
extern uint32_t g_149dc6208;
extern v128_t g_149dc6210;

void *sub_142c77af0(struct s_142c77af0_0 *a1, uint32_t a2);
void sub_142c77b20(uint32_t a1, uint128_t a2);
int32_t sub_142c77b30(struct s_142c77b30_0 *a1, uint32_t a2);
int8_t sub_142c77b70(uint32_t a1);
int32_t sub_142c77c20(struct s_142c77c20_0 *a1, struct s_142c77c20_1 *a2);
void sub_142c781c0(struct s_142c781c0_0 *a1, struct s_142c781c0_1 *a2);
void sub_142c789a0(struct s_142c789a0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4);
void sub_142c78b50(struct s_142c78b50_0 *a1);
void sub_142c78b80(struct s_142c78b80_0 *a1, struct s_142c78b80_1 *a2);
void sub_142c78bc0(struct s_142c78bc0_0 *a1, uint32_t a2);
uint64_t sub_142c79070(struct s_142c79070_0 *a1, uint32_t a2);
void sub_142c790a0(struct s_142c790a0_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_142c790e0(struct s_142c790e0_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_142c79170(struct s_142c79170_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
