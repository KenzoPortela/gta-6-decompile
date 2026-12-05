#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc8eb0_0 s_1400016d0_33
#define s_141bc8eb0_1 s_1400016d0_33
#define s_141bc8fc0_0 s_1400016d0_33
#define s_141bc8fc0_1 s_1400016d0_33
#define s_141bc8fc0_32 s_14003c8e0_0
#define s_141bc8fc0_42 s_140073c90_0
#define s_141bc8fc0_2 s_140102410_32
#define s_141bc8fc0_33 s_141aeec50_1
#define s_141bc8fc0_34 s_1401004e0_38
#define s_141bc8fc0_36 s_1401004e0_36
#define s_141bc8fc0_38 s_1401004e0_35
#define s_141bc8fc0_41 s_1400cbc00_38

struct s_141bc8fc0_35 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[76];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc8fc0_35) == 300, "");
struct s_141bc8fc0_37 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc8fc0_37) == 320, "");
struct s_141bc8fc0_39 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[178];
    uint8_t f0xc6_8;
    uint8_t _pad_0xc7[1];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[1];
    uint8_t f0xca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc8fc0_39) == 203, "");
struct s_141bc8fc0_40 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1823];
    uint8_t f0x7f3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc8fc0_40) == 2036, "");
#define s_141bc8eb0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140102410_32;

extern uint8_t g_1499f766d;

int32_t sub_141bc8e40(uint32_t a1, struct s_141bc8eb0_0 *a2, struct s_141bc8eb0_1 *a3, struct s_141bc8fc0_2 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8);
int32_t sub_141bc8eb0(struct s_141bc8eb0_0 *a1, struct s_141bc8eb0_1 *a2, void *a3, void *a4);
int32_t sub_141bc8fc0(struct s_141bc8fc0_0 *a1, struct s_141bc8fc0_1 *a2, struct s_141bc8fc0_2 *a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
