#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431e8760_2 s_1400016d0_33
#define s_1431eacf0_1 s_1400016d0_33
#define s_1431e8760_3 s_1400f5540_0
#define s_1431e9b00_0 s_1400f5540_0
#define s_1431e9ed0_1 s_1400f5540_0
#define s_1431e8760_33 s_140007b80_0
#define s_1431e8760_34 s_140003340_34
#define s_1431e8760_35 s_1401bd830_32
#define s_1431e8760_36 s_14057eb70_48
#define s_1431e98e0_1 s_1431e98a0_1
#define s_1431e99a0_32 s_140001550_32
#define s_1431e99a0_34 s_140003a10_33
#define s_1431e99a0_35 s_140003fc0_33
#define s_1431e99a0_36 s_140003a10_33
#define s_1431eab30_32 s_140082520_32
#define s_1431eab30_33 s_140001440_34
#define s_1431eacf0_32 s_14000e2a0_37
#define s_1431eacf0_33 s_14081cef0_37
#define s_1404b8950_0 s_14004d4a0_0

struct s_1431e8760_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1648];
    uint64_t f0x680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431e8760_32) == 1672, "");
struct s_1431e9840_1 {
    uint8_t _pad_0x0[362];
    uint16_t f0x16a_16;
    uint8_t _pad_0x16c[508];
    uint32_t f0x368_32;
    uint8_t _pad_0x36c[8];
    uint32_t f0x374_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431e9840_1) == 888, "");
struct s_1431e98a0_1 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431e98a0_1) == 56, "");
#define s_1431e9b20_0 class_1463d69f0
#define s_1431e9c10_0 class_1463d69f0
#define s_1431ea670_0 class_1463d69f0
#define s_1431e99a0_33 class_146628a10

struct class_1463d69f0;
struct s_14004d4a0_0;
struct s_1400016d0_33;
struct s_1400f5540_0;
struct s_1431e9840_1;
struct s_1431e98a0_1;
struct s_1431e98a0_1;
struct s_1400f5540_0;
struct s_1400f5540_0;
struct s_1400016d0_33;

extern const uint8_t g_1463d69f0[];
extern const uint8_t g_1463d6aa0[];
extern const uint8_t g_1463d6aa4[];
extern const uint8_t g_1463d6aa8[];
extern const uint8_t g_1463d6aac[];

void sub_1431e98e0(uint64_t a1, struct s_1431e98e0_1 *a2);
int32_t sub_1431e9b00(struct s_1431e9b00_0 *a1);
int32_t sub_1431e9b20(struct class_1463d69f0 *a1, float a2, uint128_t a3, float a4, uint32_t a5);
void sub_1431e9c10(struct class_1463d69f0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9);
void sub_1431e9ed0(uint64_t a1, struct s_1431e9ed0_1 *a2, float a3);
void sub_1431ea670(struct class_1463d69f0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7);
uint128_t sub_1431ea9b0(void *a1, float a2);
void sub_1431eab30(uint32_t a1, float a2, uint32_t a3, float a4);
void sub_1431eacf0(uint32_t a1, struct s_1431eacf0_1 *a2);
float sub_1431ead40(void *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
