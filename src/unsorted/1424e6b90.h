#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e6ec0_0 s_140991e20_0
#define s_1424e6ef0_0 s_140991e20_0
#define s_1424e7190_0 s_140991e20_0
#define s_1424e6ce0_32 s_140049890_33
#define s_1424e6ce0_33 s_1404a22b0_33
#define s_1424e6db0_32 s_140049890_33
#define s_1424e6db0_33 s_1404a22b0_33
#define s_1424e6ec0_1 s_140102500_35
#define s_1424e6ef0_32 s_1400262f0_0
#define s_1424e6ef0_33 s_1400856c0_33
#define s_1424e6ef0_35 s_14000b830_32
#define s_1424e6ef0_37 s_140073030_34
#define s_1424e6ef0_38 s_140057c80_38
#define s_1424e6ef0_39 s_1424e6ef0_36
#define s_1424e6ef0_41 s_14004d0b0_0
#define s_1424e7290_32 s_140001830_35
#define s_1424e72d0_33 s_140001440_34
#define s_1424e72d0_34 s_1401aded0_32
#define s_1424e72d0_36 s_14000b830_32
#define s_1424e72d0_38 s_1400065c0_32
#define s_1424e72d0_40 s_140073030_34
#define s_1424e72d0_41 s_1400019e0_34
#define s_1424e74b0_32 s_140001550_32
#define s_1424e74b0_33 s_140003a10_33
#define s_1424e74b0_34 s_140003a10_33
#define s_1424e74b0_38 s_14008eee0_41
#define s_1424e74b0_39 s_140003a10_33
#define s_143d58810_0 s_1424e6ef0_1

struct s_1424e6ef0_1 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[2];
    uint8_t f0x93_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e6ef0_1) == 148, "");
struct s_1424e6ef0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[428];
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e6ef0_34) == 472, "");
struct s_1424e6ef0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e6ef0_36) == 24, "");
struct s_1424e6ef0_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e6ef0_40) == 24, "");
struct s_1424e7290_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e7290_0) == 160, "");
struct s_1424e72d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e72d0_0) == 12, "");
struct s_1424e72d0_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e72d0_32) == 80, "");
struct s_1424e72d0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e72d0_35) == 40, "");
struct s_1424e72d0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e72d0_37) == 24, "");
struct s_1424e72d0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e72d0_39) == 24, "");
struct s_1424e74b0_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e74b0_35) == 128, "");
struct s_1424e74b0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e74b0_36) == 48, "");
struct s_1424e74b0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e74b0_37) == 24, "");

struct class_1461f7b20;
struct class_1462e6510;
struct s_140991e20_0;
struct s_140102500_35;
struct s_140991e20_0;
struct s_1424e6ef0_1;
struct s_140991e20_0;
struct s_1424e7290_0;
struct s_1424e72d0_0;
struct s_1424e6ef0_1;

extern uint64_t g_148568200;
extern uint64_t g_148568208;

struct class_1462e6510 *sub_1424e6b90(uint64_t a1, void *a2, uint32_t a3, uint32_t a4);
void sub_1424e6c40(struct class_1462e6510 *a1);
uint64_t sub_1424e6c70(uint8_t a1, void *a2, uint32_t a3);
void *sub_1424e6ce0(uint64_t a1);
void *sub_1424e6db0(uint64_t a1);
void sub_1424e6eb0(struct class_1461f7b20 *self);
int8_t sub_1424e6ec0(struct s_1424e6ec0_0 *a1, struct s_1424e6ec0_1 *a2, struct s_143d58810_0 *a3);
int32_t sub_1424e6ef0(struct s_1424e6ef0_0 *a1, struct s_1424e6ef0_1 *a2);
void sub_1424e7190(struct s_1424e7190_0 *a1);
int32_t sub_1424e7290(struct s_1424e7290_0 *a1);
uint64_t sub_1424e72d0(struct s_1424e72d0_0 *a1);
int32_t sub_1424e74b0(uint64_t a1);

#ifdef __cplusplus
}
#endif
