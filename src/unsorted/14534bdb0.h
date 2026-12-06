#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14534bdb0_1 s_1400016d0_33
#define s_14534be60_0 s_1400016d0_33
#define s_14534bf70_1 s_1400016d0_33
#define s_14534bf70_2 s_1400016d0_33
#define s_14534c1f0_0 s_1400016d0_33
#define s_14534c3d0_0 s_1400016d0_33
#define s_14534c3d0_1 s_1400016d0_33
#define s_14534c8f0_0 s_1400016d0_33
#define s_14534ca70_0 s_1400016d0_33
#define s_14534ca70_3 s_1400016d0_33
#define s_14534beb0_0 s_14011c6a0_32
#define s_14534c2f0_0 s_14062eaa0_0
#define s_14534c3d0_32 s_140833560_38
#define s_14534ca70_2 s_140c0a4c0_32
#define s_14534ca70_1 s_140c0d220_1
#define s_14534beb0_32 s_14000b5b0_33
#define s_14534beb0_33 s_140002320_36
#define s_14534bf70_33 s_14208c3a0_32
#define s_14534bf70_34 s_14208c3a0_32
#define s_14534bf70_36 s_140001440_32
#define s_14534bf70_37 s_140007210_32
#define s_14534c1f0_32 s_1405b79d0_33
#define s_14534c240_32 s_1400f5270_32
#define s_14534c2f0_32 s_140002320_36
#define s_14534c3d0_33 s_140a241e0_35
#define s_14534c3d0_34 s_140003c30_33
#define s_14534c3d0_36 s_1401774e0_33
#define s_14534c3d0_37 s_140050480_35
#define s_14534c3d0_38 s_14029c7e0_0
#define s_14534c870_33 s_1401b0c90_33
#define s_14534c940_32 s_140dcade0_32
#define s_14534ca70_32 s_1403ac9f0_35
#define s_14534ca70_33 s_1403ac9f0_35
#define s_14534d560_0 s_140437970_0
#define s_14534d560_32 s_140002320_36
#define s_140074070_0 s_1400016d0_33
#define s_14062eaa0_0 s_1404f4210_35
#define s_140c0d220_1 s_140004550_0

struct s_14534be60_32 {
    uint8_t _pad_0x0[6264];
    uint64_t f0x1878_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534be60_32) == 6272, "");
struct s_14534bf70_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[31];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[159];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t _pad_0xd4[1988];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534bf70_32) == 2208, "");
struct s_14534bf70_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534bf70_35) == 2208, "");
struct s_14534c870_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534c870_32) == 282, "");
#define s_14534c3d0_35 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14011c6a0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1404f4210_35;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140004550_0;
struct s_140c0a4c0_32;
struct s_1400016d0_33;
struct s_140437970_0;

int32_t sub_14534bdb0(struct s_14534be60_0 *a1, struct s_14534bdb0_1 *a2, uint32_t a3);
int8_t sub_14534be30(struct s_14534ca70_0 *a1, struct s_14534ca70_1 *a2, struct s_14534ca70_2 *a3, struct s_14534ca70_3 *a4, uint32_t a5, uint32_t a6);
void *sub_14534be60(struct s_14534be60_0 *a1);
void *sub_14534beb0(struct s_14534beb0_0 *a1);
int8_t sub_14534bf70(void *a1, struct s_14534bf70_1 *a2, struct s_14534bf70_2 *a3, void *a4);
void *sub_14534c1f0(struct s_14534c1f0_0 *a1);
float sub_14534c240(uint64_t a1, uint128_t a2, uint8_t a3);
int8_t sub_14534c2f0(struct s_14534c2f0_0 *a1, void *a2);
int32_t sub_14534c3d0(struct s_14534c3d0_0 *a1, struct s_14534c3d0_1 *a2);
int8_t sub_14534c870(struct s_140074070_0 *a1);
int8_t sub_14534c8f0(struct s_14534c8f0_0 *a1);
void *sub_14534c940(uint32_t a1);
float sub_14534c990(uint32_t a1, void *a2, int32_t a3);
int32_t sub_14534ca70(struct s_14534ca70_0 *a1, struct s_14534ca70_1 *a2, struct s_14534ca70_2 *a3, struct s_14534ca70_3 *a4, uint32_t a5, uint32_t a6);
int32_t sub_14534d520(uint32_t a1, void *a2);
int8_t sub_14534d560(struct s_14534d560_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
