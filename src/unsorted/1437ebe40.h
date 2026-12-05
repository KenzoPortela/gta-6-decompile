#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437ec120_32 s_1400016d0_33
#define s_1437ecd40_2 s_1400016d0_33
#define s_1437ed330_0 s_1400016d0_33
#define s_1437ecd40_33 s_140005d90_0
#define s_1437ebe40_33 s_14002cd70_0
#define s_1437ebe40_41 s_14002cd70_0
#define s_1437ec120_1 s_14002cd70_0
#define s_1437ec120_34 s_14002cd70_0
#define s_1437ebe40_39 s_14002cd70_38
#define s_1437ec120_41 s_14002cd70_38
#define s_1437ec120_43 s_14002eb40_35
#define s_1437ec120_42 s_140038650_32
#define s_1437ebe40_40 s_1400befc0_34
#define s_1437ec120_0 s_1437ebe40_0
#define s_1437ebe40_32 s_140001550_32
#define s_1437ebe40_34 s_140c6b070_0
#define s_1437ebe40_35 s_140003a10_33
#define s_1437ebe40_36 s_1401df2a0_37
#define s_1437ebe40_37 s_140003a10_33
#define s_1437ebe40_38 s_1400019e0_34
#define s_1437ec120_33 s_140384c90_32
#define s_1437ec120_35 s_14001a900_38
#define s_1437ec120_37 s_1417ec590_47
#define s_1437ec120_38 s_140049890_33
#define s_1437ec120_39 s_140077e60_33
#define s_1437ec120_40 s_1401f1940_51
#define s_1437ecc80_32 s_140001440_34
#define s_1437ecc80_33 s_140007210_32
#define s_1437ecd40_1 s_1400179c0_32
#define s_1437ecd40_32 s_14000b810_32
#define s_1437ecd40_34 s_1400019e0_34
#define s_1437ecd40_35 s_140005d90_32
#define s_1437ecd40_36 s_140005d90_32
#define s_1437ecd40_37 s_140096f50_134
#define s_1437ecd40_38 s_140003c30_33
#define s_1437ecd40_40 s_140026960_0
#define s_1437ecd40_41 s_140026960_0

struct s_1437ebe40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ebe40_0) == 23, "");
struct s_1437ecd40_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ecd40_39) == 16, "");
struct s_1437ed4c0_1 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1];
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ed4c0_1) == 63, "");
#define s_1437ec120_36 class_1463e5de0
#define s_1437ed330_32 class_146699e40
#define s_1437ed4c0_0 class_146699e40

struct s_1437ebe40_0;
struct s_1437ebe40_0;
struct s_14002cd70_0;
struct s_1400179c0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1437ed4c0_0 class_146699e40
struct class_146699e40;
struct s_1437ed4c0_1;

int8_t sub_1437ebe40(struct s_1437ebe40_0 *a1);
uint128_t sub_1437ec120(struct s_1437ec120_0 *a1, struct s_1437ec120_1 *a2);
void sub_1437ecc80(void *a1);
int8_t sub_1437ecd40(void *a1, struct s_1437ecd40_1 *a2, struct s_1437ecd40_2 *a3);
int8_t sub_1437ed330(struct s_1437ed330_0 *a1, void *a2, void *a3);
uint128_t sub_1437ed4c0(struct s_1437ed4c0_0 *a1, struct s_1437ed4c0_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
