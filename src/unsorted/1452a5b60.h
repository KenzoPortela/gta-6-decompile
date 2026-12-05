#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452a5b60_0 s_140007c20_0
#define s_1452a7bd0_36 s_14002eb40_35
#define s_1452a84c0_32 s_1400ebd90_0
#define s_1452a84c0_34 s_1400ebd90_33
#define s_1452a6380_33 s_140179e90_34
#define s_1452a84c0_2 s_140179e90_34
#define s_1452a61b0_0 s_140238170_32
#define s_1452a6380_0 s_140238170_32
#define s_1452a6610_0 s_140238170_32
#define s_1452a5b60_33 s_140238170_36
#define s_1452a5da0_0 s_140238170_36
#define s_1452a5e00_32 s_140238170_36
#define s_1452a61b0_32 s_140238170_36
#define s_1452a6380_32 s_140238170_36
#define s_1452a6610_32 s_140238170_36
#define s_1452a68f0_35 s_140238170_36
#define s_1452a6d60_0 s_140238170_36
#define s_1452a5b60_32 s_14048ec90_0
#define s_1452a5e00_0 s_14048ec90_0
#define s_1452a68f0_0 s_14048ec90_0
#define s_1452a6610_33 s_14048f440_34
#define s_1452a7bd0_32 s_14048fc50_0
#define s_1452a7f20_37 s_14048fef0_0
#define s_1452a68f0_32 s_140001550_32
#define s_1452a68f0_33 s_140003a10_33
#define s_1452a68f0_34 s_140003fc0_33
#define s_1452a7bd0_34 s_1400763f0_34
#define s_1452a7bd0_35 s_140592fb0_34
#define s_1452a7bd0_38 s_1400095a0_32
#define s_1452a7bd0_40 s_14048ff70_34
#define s_1452a7f20_32 s_140001550_32
#define s_1452a7f20_33 s_140105560_44
#define s_1452a7f20_34 s_140003a10_33
#define s_1452a7f20_36 s_14048ff70_34
#define s_1452a7f20_38 s_140003a10_33
#define s_1452a7f20_39 s_140003a10_33
#define s_1452a7f20_40 s_140003a10_33
#define s_1452a7f20_41 s_140003a10_33
#define s_1452a8440_16 s_1416e3030_35
#define s_1452a8440_32 s_1416e3030_35
#define s_1452a84c0_33 s_140006c10_32
#define s_1452a84c0_35 s_14118cfb0_32
#define s_140aa6cd0_0 s_140103c40_33

struct s_1452a7bd0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[352];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a7bd0_1) == 376, "");
struct s_1452a7bd0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a7bd0_33) == 40, "");
struct s_1452a7bd0_37 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a7bd0_37) == 432, "");
struct s_1452a7bd0_39 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a7bd0_39) == 128, "");
struct s_1452a7f20_0 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[176];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[52];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a7f20_0) == 376, "");
struct s_1452a7f20_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a7f20_1) == 16, "");
struct s_1452a7f20_35 {
    uint8_t _pad_0x0[4994];
    uint16_t f0x1382_16;
    uint8_t _pad_0x1384[196];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a7f20_35) == 5200, "");

struct class_146209280;
struct s_140103c40_33;
struct s_140007c20_0;
struct s_140238170_36;
struct s_14048ec90_0;
struct s_140238170_32;
struct s_140238170_32;
struct s_140238170_32;
struct s_14048ec90_0;
struct s_140238170_36;
struct s_1452a7bd0_1;
struct s_1452a7f20_0;
struct s_1452a7f20_1;
struct s_1416e3030_35;
struct s_140179e90_34;

extern uint32_t g_149e4f290;

void sub_1452a5b60(struct s_1452a5b60_0 *a1);
void sub_1452a5da0(struct s_1452a5da0_0 *a1, void *a2, uint64_t a3, int32_t a4);
void sub_1452a5e00(struct s_1452a5e00_0 *a1, uint64_t a2, void *a3, void *a4);
void sub_1452a61b0(struct s_1452a61b0_0 *a1, void *a2, uint64_t a3);
void sub_1452a6380(struct s_1452a6380_0 *a1, void *a2, uint32_t a3, uint32_t a4);
float sub_1452a6610(struct s_1452a6610_0 *a1, uint32_t a2);
void sub_1452a68f0(struct s_1452a68f0_0 *a1, void *a2, void *a3);
void sub_1452a6d50(struct s_1452a6d60_0 *a1, void *a2, uint32_t a3, uint64_t a4);
void sub_1452a6d60(struct s_1452a6d60_0 *a1, uint32_t a2, void *a3, uint64_t a4);
void sub_1452a7a60(struct s_140aa6cd0_0 *a1, void *a2);
void sub_1452a7f20(struct s_1452a7f20_0 *a1, struct s_1452a7f20_1 *a2, struct s_1452a7f20_0 *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9);
struct s_1452a8440_16 *sub_1452a8440(void);
void *sub_1452a8470(void);
float sub_1452a84c0(void *a1, uint64_t a2, struct s_1452a84c0_2 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
