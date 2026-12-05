#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415d9d80_33 s_1400016d0_33
#define s_1415da320_32 s_1400016d0_33
#define s_1415da3b0_32 s_1400016d0_33
#define s_1415da6c0_0 s_1400016d0_33
#define s_1415da6c0_1 s_140090fb0_0
#define s_1415d9d80_0 s_1401774e0_36
#define s_1415da320_0 s_1401774e0_36
#define s_1415da360_0 s_1401774e0_36
#define s_1415da1a0_32 s_140280e60_34
#define s_1415da040_0 s_140321750_0
#define s_1415da1a0_0 s_1403e5eb0_0
#define s_1415da040_33 s_14050c730_0
#define s_1415d9d80_34 s_140e34c50_41
#define s_1415d9d80_37 s_140e34c50_42
#define s_1415d9d80_35 s_1403930b0_47
#define s_1415d9d80_36 s_140091fc0_32
#define s_1415da160_32 s_140001440_32
#define s_1415da200_32 s_140001440_32
#define s_1415da3b0_0 s_1404fbb70_48
#define s_1415da3b0_33 s_140127da0_36
#define s_1415da6c0_32 s_14004cb50_0
#define s_1415da6c0_33 s_140060340_1
#define s_1415da6c0_34 s_140001440_34
#define s_1415da6c0_35 s_14000b5b0_33
#define s_1415db290_32 s_140002320_36

struct s_1415da200_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[188];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[685];
    uint8_t f0x381_8;
    uint8_t _pad_0x382[734];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da200_33) == 1640, "");
struct s_1415da4a0_0 {
    uint8_t _pad_0x0[304];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[140];
    uint8_t f0x1c0_8;
    uint8_t f0x1c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da4a0_0) == 450, "");
struct s_1415da640_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da640_0) == 140, "");
#define s_1415da040_32 class_1462e6510
#define s_1415d9d80_32 class_14632f570

struct class_1463fc300;
struct s_1403e5eb0_0;
struct s_1404fbb70_48;
struct s_1415da4a0_0;
struct s_1415da640_0;
struct s_1400016d0_33;
struct s_140090fb0_0;

extern uint32_t g_149dc5cac;
extern uint32_t g_149dc5ce0;

int32_t sub_1415d9d80(struct class_1463fc300 *a1, void *a2, uint128_t a3, uint32_t a4);
int32_t sub_1415da040(struct class_1463fc300 *a1);
int32_t sub_1415da110(void *a1, uint128_t a2);
uint64_t sub_1415da160(uint64_t a1);
uint64_t sub_1415da190(void *a1);
int8_t sub_1415da1a0(struct s_1415da1a0_0 *a1, float a2);
int8_t sub_1415da200(uint64_t a1);
int8_t sub_1415da270(uint32_t a1, uint8_t a2);
int8_t sub_1415da290(void *a1, void *a2, float a3);
void sub_1415da320(struct class_1463fc300 *a1);
void sub_1415da360(struct class_1463fc300 *a1, void *a2, float a3);
void sub_1415da3b0(struct s_1415da3b0_0 *a1);
uint128_t sub_1415da4a0(struct s_1415da4a0_0 *a1, void *a2, uint128_t a3, uint8_t a4);
void sub_1415da640(struct s_1415da640_0 *a1, void *a2);
void sub_1415da6c0(struct s_1415da6c0_0 *a1, struct s_1415da6c0_1 *a2, uint16_t a3, void *a4, uint32_t a5);
uint64_t sub_1415db290(void *a1);

#ifdef __cplusplus
}
#endif
