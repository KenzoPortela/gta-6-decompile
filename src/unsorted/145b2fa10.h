#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b2fcb0_32 s_1400016d0_33
#define s_145b2fee0_32 s_1400016d0_33
#define s_145b2fab0_0 s_1401774e0_36
#define s_145b2fcb0_0 s_1401774e0_36
#define s_145b2fc60_0 s_14586e5e0_0
#define s_145b2fa10_32 s_140001440_32
#define s_145b2fab0_33 s_1403c7ca0_33
#define s_145b2fb90_33 s_140c2faa0_35
#define s_145b2fcb0_33 s_1403c7ca0_33
#define s_145b2fee0_34 s_140568120_33

struct s_145b2fb90_32 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2fb90_32) == 28272, "");
struct s_145b2fbe0_32 {
    uint8_t _pad_0x0[1260];
    uint32_t f0x4ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2fbe0_32) == 1264, "");
struct s_145b2fee0_33 {
    uint8_t _pad_0x0[348];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[28];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[28];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[24];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[23];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[20];
    uint8_t f0x1e8_8;
    uint8_t _pad_0x1e9[23];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[84];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[644];
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2fee0_33) == 1252, "");
#define s_145b2fc20_0 class_1465a4880
#define s_145b2fd00_0 class_1465a4880
#define s_145b2fee0_0 class_1465a4880
#define s_145b2fab0_32 class_146657060

struct class_1465a4880;
struct s_14586e5e0_0;

extern uint32_t g_149aa318c;
extern uint32_t g_149aa3190;

void sub_145b2fab0(struct class_1465a4880 *a1);
int32_t sub_145b2fb90(uint32_t a1);
void sub_145b2fbe0(uint32_t a1);
void sub_145b2fc20(struct class_1465a4880 *a1);
void sub_145b2fc60(struct s_145b2fc60_0 *a1, void *a2, void *a3, uint64_t a4);
uint128_t sub_145b2fc80(void *a1);
void sub_145b2fcb0(struct class_1465a4880 *a1);
int8_t sub_145b2fd00(struct class_1465a4880 *a1, void *a2);
void sub_145b2fee0(struct class_1465a4880 *a1);

#ifdef __cplusplus
}
#endif
