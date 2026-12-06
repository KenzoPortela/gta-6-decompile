#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425d7330_16 s_140004430_0
#define s_1425d7330_35 s_140004430_0
#define s_1425d7330_36 s_140032520_39
#define s_1425d7330_37 s_140032520_39
#define s_1425d7330_1 s_1411a2950_1
#define s_1425d7330_32 s_140001550_32
#define s_1425d7330_33 s_140003a10_33
#define s_1425d7330_34 s_1400313f0_36
#define s_1425d7330_38 s_140125ba0_49
#define s_1425d7330_39 s_140125ba0_49
#define s_1425d7330_40 s_140003a10_33
#define s_1425d7620_32 s_140095710_34

struct s_1425d7330_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d7330_0) == 160, "");
struct s_1425d7620_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d7620_0) == 144, "");
struct s_1425d76a0_0 {
    uint8_t _pad_0x0[40128];
    uint32_t f0x9cc0_32;
    uint32_t f0x9cc4_32;
    uint32_t f0x9cc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d76a0_0) == 40140, "");
struct s_1425d76d0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[37];
    uint8_t f0x75_8;
    uint8_t _pad_0x76[1];
    uint8_t f0x77_8;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d76d0_32) == 121, "");

struct s_1425d7330_0;
struct s_1411a2950_1;
struct s_1425d7620_0;
struct s_1425d76a0_0;

uint64_t sub_1425d7320(uint32_t a1);
void sub_1425d7330(struct s_1425d7330_0 *a1, struct s_1425d7330_1 *a2, void *a3);
void *sub_1425d7620(struct s_1425d7620_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4, uint32_t a5);
void sub_1425d7680(void *a1, void *a2, void *a3);
void sub_1425d76a0(struct s_1425d76a0_0 *a1, void *a2, void *a3, void *a4);
uint64_t sub_1425d76d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
