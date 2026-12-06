#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bed820_0 s_1401af5d0_0
#define s_142beda30_0 s_1401af5d0_0
#define s_142bedb80_0 s_1401af5d0_0
#define s_142bedc70_0 s_1401af5d0_0
#define s_142bedd40_0 s_1401af5d0_0
#define s_142bede50_0 s_1401af5d0_0
#define s_142bedf20_0 s_1401af5d0_0
#define s_142bedd40_33 s_1401af5d0_32
#define s_142bedb80_32 s_140a20530_33
#define s_142beda30_33 s_140a206e0_33
#define s_142bed770_32 s_140001440_34
#define s_142bed800_0 s_140117760_1
#define s_142beda30_32 s_140001440_34
#define s_142bedb80_33 s_140002320_36
#define s_142bedd10_0 s_14031f860_0
#define s_142bedd40_32 s_140001440_34
#define s_1450caf90_0 s_1400016d0_33

struct s_142bed770_0 {
    uint8_t _pad_0x0[2404];
    uint32_t f0x964_32;
    uint32_t f0x968_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bed770_0) == 2412, "");
struct s_142bed820_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bed820_32) == 10, "");
struct s_142bedb20_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bedb20_0) == 26, "");

struct s_142bed770_0;
struct s_140117760_1;
struct s_1401af5d0_0;
struct s_1401af5d0_0;
struct s_142bedb20_0;
struct s_1401af5d0_0;
struct s_1401af5d0_0;
struct s_14031f860_0;
struct s_1401af5d0_0;
struct s_1401af5d0_0;
struct s_1401af5d0_0;
struct s_1400016d0_33;

void sub_142bed770(struct s_142bed770_0 *a1);
uint64_t sub_142bed800(struct s_142bed800_0 *a1);
void sub_142bed820(struct s_142bed820_0 *a1, uint32_t a2, uint64_t a3, struct s_1450caf90_0 *a4, uint64_t a5, uint8_t a6, uint8_t a7);
void sub_142beda30(struct s_142beda30_0 *a1);
int8_t sub_142bedb00(struct s_142bedf20_0 *a1, uint32_t a2, uint32_t a3);
struct s_142bedb20_0 *sub_142bedb20(struct s_142bedb20_0 *a1, uint32_t a2, uint32_t a3, struct s_1450caf90_0 *a4, uint64_t a5, uint8_t a6, uint8_t a7);
void sub_142bedb80(struct s_142bedb80_0 *a1);
void sub_142bedc70(struct s_142bedc70_0 *a1, uint8_t a2);
void sub_142bedd10(struct s_142bedd10_0 *a1, void *a2, uint8_t a3);
void sub_142bedd40(struct s_142bedd40_0 *a1);
void sub_142bede50(struct s_142bede50_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5);
int32_t sub_142bedf20(struct s_142bedf20_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
