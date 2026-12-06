#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142989b50_0 s_14084f900_39
#define s_142989c50_1 s_1422bc210_0
#define s_142989cb0_0 s_140014c20_0
#define s_142989ce0_0 s_1400b7600_35
#define s_142989e20_32 s_142989ce0_0
#define s_142989e20_1 s_142989ce0_2
#define s_142989f40_0 s_1400601e0_33
#define s_142989f70_0 s_1400601e0_33
#define s_142989f90_0 s_1400601e0_33
#define s_142989fd0_0 s_1400601e0_33
#define s_14298a010_0 s_1400601e0_33
#define s_14298a050_0 s_1400601e0_33
#define s_14298a090_0 s_1400601e0_33
#define s_14298a0c0_0 s_1400601e0_33
#define s_14298a220_0 s_1400601e0_33
#define s_14298a250_0 s_1400601e0_33
#define s_14298a280_32 s_140006c10_32
#define s_14298a320_0 s_1400601e0_33
#define s_14298a350_0 s_1400601e0_33
#define s_141525690_0 s_140004550_1
#define s_1447faca0_0 s_140179e90_34

struct s_142989ce0_2 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142989ce0_2) == 56, "");
struct s_142989e20_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[70];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[25];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142989e20_0) == 258, "");
struct s_14298a1e0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14298a1e0_0) == 21, "");
struct s_14298abf0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14298abf0_32) == 21, "");
struct s_14298aff0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint64_t f0x3c_64;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14298aff0_0) == 76, "");

struct class_14659e650;
struct s_140004550_1;
struct s_14084f900_39;
struct s_1422bc210_0;
struct s_140014c20_0;
struct s_1400b7600_35;
struct s_142989ce0_2;
struct s_142989e20_0;
struct s_142989ce0_2;
struct s_1400601e0_33;
struct s_1400601e0_33;
struct s_1400601e0_33;
struct s_1400601e0_33;
struct s_1400601e0_33;
struct s_1400601e0_33;
struct s_1400601e0_33;
struct s_1400601e0_33;
struct s_14298a1e0_0;
struct s_1400601e0_33;
struct s_1400601e0_33;
struct s_1400601e0_33;
struct s_1400601e0_33;
struct s_14298aff0_0;
struct s_140179e90_34;

extern uint64_t g_146953e48;
extern uint64_t g_146953f18;
extern uint64_t g_146953fe0;
extern uint8_t g_146954018[];
extern uint64_t g_146954108;
extern uint64_t g_1469541d0;
extern uint8_t g_147bc153c[];
extern uint8_t g_147bc1544[];
extern uint8_t g_147bc1558[];
extern uint8_t g_147bc1568[];
extern uint8_t g_147bc156c[];
extern uint8_t g_147bc1570[];
extern uint8_t g_147bc1578[];
extern uint8_t g_147bc157c[];
extern uint8_t g_147bc1ea8[];

uint64_t sub_142989b40(void);
struct s_142989b50_0 *sub_142989b50(struct s_142989b50_0 *a1);
struct class_14659e650 *sub_142989b70(void);
struct class_14659e650 *sub_142989b80(void);
struct class_14659e650 *sub_142989b90(void);
struct class_14659e650 *sub_142989ba0(void);
struct s_141525690_0 *sub_142989bb0(void);
struct class_14659e650 *sub_142989be0(void);
void *sub_142989bf0(void);
uint128_t sub_142989c30(uint128_t a1, void *a2);
void sub_142989c50(uint64_t a1, struct s_142989c50_1 *a2);
void sub_142989cb0(struct s_142989cb0_0 *a1, struct s_1447faca0_0 *a2, void *a3, uint32_t a4);
int8_t sub_142989ce0(struct s_142989ce0_0 *a1, uint16_t a2, struct s_142989ce0_2 *a3);
void sub_142989e20(struct s_142989e20_0 *a1, struct s_142989e20_1 *a2);
int8_t sub_142989f40(struct s_142989f40_0 *a1);
int8_t sub_142989f70(struct s_142989f70_0 *a1);
int8_t sub_142989f90(struct s_142989f90_0 *a1);
int8_t sub_142989fd0(struct s_142989fd0_0 *a1);
int8_t sub_14298a010(struct s_14298a010_0 *a1);
int8_t sub_14298a050(struct s_14298a050_0 *a1);
int8_t sub_14298a090(struct s_14298a090_0 *a1);
int8_t sub_14298a0c0(struct s_14298a0c0_0 *a1);
int8_t sub_14298a1e0(struct s_14298a1e0_0 *a1);
int8_t sub_14298a220(struct s_14298a220_0 *a1);
int8_t sub_14298a250(struct s_14298a250_0 *a1, uint32_t a2);
void sub_14298a280(void);
int8_t sub_14298a320(struct s_14298a320_0 *a1);
int8_t sub_14298a350(struct s_14298a350_0 *a1);
void sub_14298a380(void);
void sub_14298a960(uint32_t a1, void *a2, uint32_t a3);
void sub_14298a990(uint32_t a1, uint32_t a2, void *a3);
void sub_14298a9d0(void *a1);
void sub_14298aa10(void *a1);
void sub_14298aa50(void *a1);
void sub_14298aa90(void *a1, uint64_t a2);
void sub_14298aad0(uint32_t a1, void *a2);
void sub_14298ab10(uint32_t a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_14298ab50(void *a1);
void sub_14298ab80(uint32_t a1, uint32_t a2, uint32_t a3, void *a4);
void sub_14298abc0(uint32_t a1, void *a2);
void sub_14298abf0(uint32_t a1);
void sub_14298acf0(void);
void sub_14298ad00(uint32_t a1);
int32_t sub_14298aef0(uint32_t a1, uint8_t a2);
void sub_14298af20(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6);
struct s_14298aff0_0 *sub_14298aff0(struct s_14298aff0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7);
void sub_14298b060(void *a1, uint64_t a2);
void sub_14298b0a0(void);

#ifdef __cplusplus
}
#endif
