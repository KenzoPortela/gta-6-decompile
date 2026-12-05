#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441cd8d0_32 s_1403e3930_32
#define s_1441cda90_32 s_1403e3930_32
#define s_1441cdc10_32 s_1403e3930_32
#define s_1441cdf30_0 s_14042e350_33
#define s_1441cd8d0_33 s_1407a5fe0_33
#define s_1441cdc10_33 s_1407a5fe0_33
#define s_1441cd7f0_32 s_1441cd780_32
#define s_1441cd780_33 s_1405344a0_35
#define s_1441cd850_0 s_1441cd780_33
#define s_1441cda50_0 s_14000c2f0_35
#define s_1441cdaf0_3 s_140040120_33
#define s_1441cdc10_34 s_140073030_34
#define s_1441cdf30_3 s_1407f30f0_0

struct s_1441cd780_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441cd780_32) == 24, "");
struct s_1441cd8d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441cd8d0_0) == 16, "");
struct s_1441cdf30_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441cdf30_32) == 72, "");
#define s_1441cda90_0 class_1463dc7f0
#define s_1441cdc10_0 class_1463dc7f0
#define s_1441cd780_0 class_1465b51e0
#define s_1441cd7f0_0 class_1465b51e0
#define s_1441cdaf0_0 class_1465b5210

struct class_1463dc080;
struct class_1463dc7f0;
struct class_1465b51e0;
struct class_1465b5208;
struct class_1465b5210;
struct s_1405344a0_35;
struct s_14000c2f0_35;
#define s_1441cda90_0 class_1463dc7f0
struct class_1463dc7f0;
struct s_140040120_33;
struct s_14042e350_33;
struct s_1407f30f0_0;

extern const uint8_t g_1465b51e0[];
extern const uint8_t g_1465b5208[];
extern uint8_t g_146cb4750[];
extern uint8_t g_146cb4768[];

uint64_t sub_1441cd750(void);
void sub_1441cd850(struct s_1441cd850_0 *a1);
void sub_1441cd8d0(struct class_1463dc080 *a1, void *a2);
uint128_t sub_1441cda10(struct s_1441cda50_0 *a1);
void sub_1441cda30(struct s_1441cda50_0 *a1);
void sub_1441cda50(struct s_1441cda50_0 *a1);
void sub_1441cda90(struct s_1441cda90_0 *a1);
void sub_1441cdaf0(struct class_1465b5210 *a1, uint32_t a2, uint8_t a3, struct s_1441cdaf0_3 *a4);
void sub_1441cdc10(struct class_1463dc7f0 *a1, uint32_t a2);
int32_t sub_1441cdf00(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_1441cdf30(struct s_1441cdf30_0 *a1, uint32_t a2, uint32_t a3, struct s_1441cdf30_3 *a4);
int32_t sub_1441ce090(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_1441ce0f0(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
