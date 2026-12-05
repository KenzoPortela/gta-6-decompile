#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412deb60_0 s_1400552e0_1
#define s_1412dec30_0 s_1400552e0_1
#define s_1412df1a0_0 s_1400552e0_1
#define s_1412df1a0_32 s_1401cb250_33
#define s_1412deb60_1 s_140001830_35
#define s_1412deb60_33 s_140244da0_34
#define s_1412deb60_34 s_140003340_34
#define s_1412dec30_32 s_140de5ee0_32
#define s_1412dee30_0 s_1412ded60_0
#define s_1412df430_1 s_1412df150_1
#define s_1412df1a0_33 s_1401cc4a0_32
#define s_1412df370_1 s_140014c20_0
#define s_1412df370_33 s_140014c20_0
#define s_1412df560_32 s_1401f2540_1
#define s_1412df560_33 s_1400f62e0_33
#define s_1412df560_34 s_140007b80_0
#define s_1412df800_32 s_140014c20_0
#define s_1412df800_33 s_140014c20_0
#define s_1412df800_34 s_140014c20_0
#define s_1412df800_35 s_140014c20_0
#define s_1412df800_36 s_140014c20_0
#define s_1412df800_37 s_140014c20_0
#define s_1412df800_38 s_140014c20_0
#define s_1412df800_39 s_140014c20_0
#define s_1412df800_40 s_140014c20_0
#define s_1412df800_41 s_140014c20_0
#define s_1412df800_42 s_140014c20_0
#define s_1412df800_43 s_140014c20_0
#define s_1412df800_44 s_140014c20_0
#define s_1412df800_45 s_140014c20_0
#define s_1412df800_46 s_140014c20_0
#define s_1412df800_47 s_140014c20_0
#define s_1412df800_48 s_140014c20_0
#define s_1412df800_49 s_140014c20_0
#define s_1412df800_50 s_140014c20_0
#define s_1412df800_51 s_140014c20_0
#define s_1412df800_52 s_140014c20_0
#define s_1412df800_53 s_140014c20_0
#define s_1412df800_54 s_140014c20_0
#define s_1412df800_55 s_140014c20_0
#define s_1412df800_56 s_140014c20_0
#define s_1412df800_57 s_140014c20_0
#define s_1412df800_58 s_140014c20_0
#define s_1412df800_59 s_140014c20_0
#define s_1412df800_60 s_140014c20_0
#define s_1412df800_61 s_140014c20_0
#define s_1412df800_62 s_140014c20_0
#define s_1412df800_63 s_140014c20_0
#define s_1412df800_64 s_140014c20_0
#define s_1412df800_65 s_140014c20_0
#define s_1412df800_66 s_140014c20_0
#define s_140f3d620_0 s_1401cb250_33

struct s_1412deb60_32 {
    uint8_t _pad_0x0[2425];
    uint8_t f0x979_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412deb60_32) == 2426, "");
struct s_1412deb60_35 {
    uint8_t _pad_0x0[2384];
    uint64_t f0x950_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412deb60_35) == 2392, "");
struct s_1412ded60_0 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ded60_0) == 7, "");
struct s_1412df150_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412df150_1) == 16, "");
struct s_1412df370_32 {
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412df370_32) == 760, "");
struct s_1412df480_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412df480_1) == 16, "");

struct s_1401cb5a0_0;
struct s_1401cb250_33;
struct s_1400552e0_1;
struct s_140001830_35;
struct s_1400552e0_1;
struct s_1412ded60_0;
struct s_1412ded60_0;
struct s_1412df150_1;
struct s_1400552e0_1;
struct s_140014c20_0;
struct s_1412df150_1;
struct s_1412df480_1;

void sub_1412deb60(struct s_1412deb60_0 *a1, struct s_1412deb60_1 *a2);
uint64_t sub_1412dec30(struct s_1412dec30_0 *a1);
uint64_t sub_1412ded60(struct s_1412ded60_0 *a1);
int32_t sub_1412dee30(struct s_1412dee30_0 *a1, struct s_1412df150_1 *a2, void *a3);
int32_t sub_1412deea0(void *a1, void *a2, uint8_t a3, struct s_1412df150_1 *a4, uint64_t a5);
int32_t sub_1412defb0(void *a1, uint32_t a2);
void sub_1412df000(struct s_140f3d620_0 *a1, void *a2, void *a3);
int32_t sub_1412df150(uint32_t a1, struct s_1412df150_1 *a2);
void sub_1412df1a0(struct s_1412df1a0_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_1412df370(struct s_1401cb5a0_0 *a1, struct s_1412df370_1 *a2);
int32_t sub_1412df430(uint32_t a1, struct s_1412df430_1 *a2);
uint64_t sub_1412df480(struct s_1401cb5a0_0 *a1, struct s_1412df480_1 *a2);
int32_t sub_1412df560(void *a1, void *a2, uint8_t a3, void *a4, uint64_t a5);
void sub_1412df800(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
