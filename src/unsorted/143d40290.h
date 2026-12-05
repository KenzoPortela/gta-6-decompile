#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d40830_33 s_14006aa70_0
#define s_143d40690_0 s_14006bfa0_0
#define s_143d40780_0 s_14006bfa0_0
#define s_143d404e0_0 s_14006d810_0
#define s_143d40830_34 s_14011d5f0_0
#define s_143d40350_0 s_143d3f240_0
#define s_143d40350_1 s_14004cb50_0
#define s_143d404e0_32 s_14006bfa0_32
#define s_143d40620_0 s_140003fc0_0
#define s_143d40690_32 s_140001550_32
#define s_143d40690_33 s_140003340_34
#define s_143d40690_34 s_14006c4f0_35
#define s_143d40690_35 s_140003a10_33
#define s_143d40780_32 s_14021f5d0_32
#define s_143d40810_1 s_140001550_33
#define s_143d40810_32 s_1400705e0_33
#define s_143d40950_0 s_143d40830_0
#define s_143d40830_32 s_1400856c0_33
#define s_143d40830_36 s_1400065c0_32
#define s_143d40950_33 s_1400e7bc0_33
#define s_143d40950_34 s_140001550_33
#define s_143d40a90_0 s_140007210_32
#define s_143d40a90_32 s_1400856c0_33
#define s_143d40a90_34 s_1401aded0_32
#define s_143d40b20_32 s_14002b5a0_0
#define s_143d40b20_33 s_140005a50_0
#define s_143d3f240_0 s_1400277e0_0
#define s_14006d810_0 s_140003fc0_0

struct s_143d402b0_32 {
    uint8_t _pad_0x0[4504];
    uint64_t f0x1198_64;
    uint8_t _pad_0x11a0[284];
    union { uint32_t f0x12bc_32; float f0x12bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d402b0_32) == 4800, "");
struct s_143d404b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[81];
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d404b0_32) == 98, "");
struct s_143d405e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d405e0_32) == 98, "");
struct s_143d40810_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d40810_0) == 16, "");
struct s_143d40830_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[82];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[9];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d40830_0) == 152, "");
struct s_143d40830_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d40830_35) == 20, "");
struct s_143d40950_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d40950_32) == 37, "");
struct s_143d40a90_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d40a90_33) == 232, "");
struct s_143d40b20_0 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[39];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[32];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d40b20_0) == 200, "");
struct s_143d40da0_0 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[91];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d40da0_0) == 200, "");
#define s_143d40350_32 class_146628a10

struct s_1400277e0_0;
struct s_14004cb50_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_14006bfa0_0;
struct s_14006bfa0_0;
struct s_143d40810_0;
struct s_140001550_33;
struct s_143d40830_0;
struct s_143d40830_0;
struct s_140007210_32;
struct s_143d40b20_0;
struct s_143d40da0_0;

int8_t sub_143d40290(void *a1, uint8_t a2);
float sub_143d402b0(int32_t a1, void *a2);
void sub_143d40350(struct s_143d40350_0 *a1, struct s_143d40350_1 *a2);
int8_t sub_143d404b0(void *a1, void *a2);
void *sub_143d404e0(struct s_143d404e0_0 *a1, void *a2);
int8_t sub_143d405e0(void *a1, void *a2);
void sub_143d40620(struct s_143d40620_0 *a1, uint32_t a2);
void sub_143d40690(struct s_143d40690_0 *a1, void *a2, uint8_t a3);
void sub_143d40780(struct s_143d40780_0 *a1);
int8_t sub_143d40800(void *a1);
int8_t sub_143d40810(struct s_143d40810_0 *a1, struct s_143d40810_1 *a2);
uint64_t sub_143d40830(struct s_143d40830_0 *a1, uint32_t a2);
int32_t sub_143d40950(struct s_143d40950_0 *a1, uint32_t a2);
void *sub_143d40a90(struct s_143d40a90_0 *a1, uint32_t a2);
uint64_t sub_143d40b20(struct s_143d40b20_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5);
void sub_143d40da0(struct s_143d40da0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
