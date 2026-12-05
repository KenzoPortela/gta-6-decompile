#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457b9800_32 s_1400016d0_33
#define s_1457b90f0_33 s_1400cb5a0_34
#define s_1457b8c40_34 s_14066a9f0_32
#define s_1457b8c40_35 s_140003730_35
#define s_1457b8c40_36 s_14055d480_35
#define s_1457b8c40_40 s_141719c00_38
#define s_1457b8c40_41 s_140007b80_0
#define s_1457b90d0_0 s_140003c30_33
#define s_1457b9800_33 s_140014250_32
#define s_1457b9890_0 s_140014c20_0
#define s_1457b9a00_33 s_14000a6e0_32
#define s_1457b9a00_34 s_1406e18e0_32
#define s_1457b9a00_35 s_14383f4b0_32
#define s_1457b9a00_38 s_1400fabc0_32
#define s_1457b9a00_39 s_1401ebae0_38
#define s_1457b9a00_40 s_1401ebae0_38
#define s_1457b9a00_42 s_1406e18e0_32
#define s_1457b9a00_43 s_1406e18e0_32
#define s_1457ba2f0_0 s_140473000_2
#define s_1400d0320_0 s_140095710_0

struct s_1457b8c40_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b8c40_33) == 40, "");
struct s_1457b9a00_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b9a00_36) == 48, "");
struct s_1457b9a00_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b9a00_37) == 52, "");
struct s_1457b9a00_41 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[100];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b9a00_41) == 261, "");
#define s_1457b8c40_32 class_1462e6510
#define s_1457b9a00_32 class_1462e6510
#define s_1457b90f0_32 class_1462f7170
#define s_1457b8c40_37 class_146696f80
#define s_1457b8c40_38 class_146696f80
#define s_1457b90f0_3 class_146696f80
#define s_1457b9a00_3 class_146696f80
#define s_1457b8c40_0 class_1467232b0
#define s_1457b8c40_39 class_1467232b0
#define s_1457b90f0_0 class_1467232b0
#define s_1457b9800_0 class_1467232b0
#define s_1457b9a00_0 class_1467232b0

struct class_1467232b0;
struct s_140095710_0;
struct s_140003c30_33;
#define s_1457b90f0_3 class_146696f80
struct class_146696f80;
struct s_140014c20_0;
#define s_1457b9a00_3 class_146696f80
struct class_146696f80;
struct s_140473000_2;

void sub_1457b8c40(struct class_1467232b0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
struct s_1457b90d0_0 *sub_1457b90d0(struct s_1457b90d0_0 *a1);
void sub_1457b90f0(struct class_1467232b0 *a1, void *a2, void *a3, struct s_1457b90f0_3 *a4, uint64_t a5, uint32_t a6);
void sub_1457b9790(uint64_t a1, uint64_t a2);
float sub_1457b97c0(void);
void sub_1457b9800(struct class_1467232b0 *a1, struct s_1400d0320_0 *a2);
void sub_1457b9890(struct s_1457b9890_0 *a1, uint32_t a2);
float sub_1457b9930(uint128_t a1, void *a2, uint64_t a3, uint128_t a4);
void sub_1457b9a00(struct class_1467232b0 *a1, void *a2, void *a3, struct s_1457b9a00_3 *a4, uint64_t a5);
void sub_1457ba2f0(struct s_1457ba2f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
