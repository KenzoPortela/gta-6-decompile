#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441ab260_32 s_1400016d0_33
#define s_1441ab2a0_32 s_140344f00_0
#define s_1441ac0b0_0 s_14036b000_0
#define s_1441ac100_1 s_1407b3230_0
#define s_1441aaeb0_0 s_1407b3290_0
#define s_1441ab060_0 s_1407b3290_0
#define s_1441aa840_0 s_141d90520_0
#define s_1441ab010_32 s_1402cac40_0
#define s_1441ab2a0_3 s_14007c4d0_32
#define s_1441ab2a0_34 s_1400095a0_32
#define s_1441abfa0_0 s_140003730_35
#define s_1441ac020_0 s_140003730_35
#define s_1441ac020_32 s_1402150f0_33
#define s_1441ac100_0 s_1400277e0_0
#define s_1441acb30_32 s_1441ac910_0
#define s_1441ac910_32 s_14006aff0_33
#define s_1441ac9e0_2 s_1429e7ec0_0
#define s_1441ac9e0_32 s_1405e8300_33
#define s_1441aca90_32 s_1405e8300_33
#define s_1441acb10_1 s_140005030_32
#define s_14317cda0_2 s_14287e7a0_0
#define s_14571a3a0_1 s_14048a690_39

struct s_1441ac060_0 {
    uint8_t _pad_0x0[644];
    uint8_t f0x284_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ac060_0) == 645, "");
struct s_1441ac880_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ac880_0) == 32, "");
struct s_1441ac880_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[112];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ac880_32) == 160, "");
struct s_1441ac8f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ac8f0_0) == 12, "");
struct s_1441ac910_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[692];
    uint32_t f0x2dc_32;
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ac910_0) == 744, "");
struct s_1441aca90_0 {
    uint8_t _pad_0x0[688];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[4];
    uint64_t f0x2b8_64;
    uint8_t _pad_0x2c0[28];
    uint32_t f0x2dc_32;
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441aca90_0) == 744, "");
#define s_1441aa840_32 class_14647a910
#define s_1441ab2a0_33 class_1465e3e30
#define s_1441aa840_33 class_146628a10
#define s_1441ab190_32 class_146628a10
#define s_1441ac7b0_32 class_146628a10

struct class_1465b24e0;
struct class_1465b2580;
struct class_1465b26a0;
struct s_14287e7a0_0;
struct s_141d90520_0;
struct s_1407b3290_0;
struct s_1407b3290_0;
struct s_14007c4d0_32;
struct s_140003730_35;
struct s_140003730_35;
struct s_1441ac060_0;
struct s_1400277e0_0;
struct s_1407b3230_0;
struct s_1441ac880_0;
struct s_1441ac8f0_0;
struct s_1441ac910_0;
struct s_1429e7ec0_0;
struct s_1441aca90_0;
struct s_140005030_32;
struct s_14048a690_39;

uint64_t sub_1441aa840(struct s_1441aa840_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
int8_t sub_1441aaeb0(struct s_1441aaeb0_0 *a1, uint32_t a2, void *a3);
int8_t sub_1441ab010(struct s_1441aaeb0_0 *a1, uint32_t a2);
int8_t sub_1441ab060(struct s_1441ab060_0 *a1, uint32_t a2);
uint64_t sub_1441ab260(void *a1);
void sub_1441ab2a0(void *a1, void *a2, void *a3, struct s_1441ab2a0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9);
void sub_1441abfa0(struct s_1441abfa0_0 *a1, uint32_t a2);
void sub_1441ac020(struct s_1441ac020_0 *a1, void *a2, uint32_t a3);
void sub_1441ac050(void *a1);
void sub_1441ac060(struct s_1441ac060_0 *a1);
void sub_1441ac070(uint32_t a1, uint32_t a2);
void sub_1441ac0b0(struct class_1465b26a0 *a1, struct s_14317cda0_2 *a2);
uint64_t sub_1441ac100(struct s_1441ac100_0 *a1, struct s_1441ac100_1 *a2);
uint64_t sub_1441ac880(struct s_1441ac880_0 *a1);
uint64_t sub_1441ac8c0(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_1441ac8f0(struct s_1441ac8f0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5);
uint64_t sub_1441ac910(struct s_1441ac910_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void sub_1441ac9e0(uint32_t a1, void *a2, struct s_1441ac9e0_2 *a3);
void sub_1441aca90(struct s_1441aca90_0 *a1, struct s_14571a3a0_1 *a2, uint128_t a3);
int8_t sub_1441acb10(void *a1, struct s_1441acb10_1 *a2);
uint64_t sub_1441acb30(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
