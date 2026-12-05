#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417bbfe0_32 s_14002cd70_0
#define s_1417bbfe0_0 s_14018d460_32
#define s_1417bbfe0_33 s_1400b1370_33
#define s_1417bc1a0_0 s_14037e570_0
#define s_1417bc1a0_32 s_1401184e0_32
#define s_1417bc1a0_33 s_14000e2a0_37
#define s_1417bc210_0 s_14007c4d0_32
#define s_1417bc210_32 s_1401184e0_32
#define s_1417bc210_34 s_1401184e0_32
#define s_1417bc210_35 s_1417bc210_33
#define s_1417bc210_36 s_1401184e0_32
#define s_1417bc210_37 s_1417bc210_33
#define s_1417bc210_38 s_1401184e0_32
#define s_1417bc210_39 s_1417bc210_33
#define s_1417bc210_40 s_1401184e0_32
#define s_1417bc210_41 s_1401004e0_37
#define s_1417bc210_42 s_1401004e0_37
#define s_1417bc210_43 s_1401004e0_37
#define s_1417bc210_44 s_1401004e0_37

struct s_1417bbfe0_3 {
    uint8_t _pad_0x0[3332];
    uint32_t f0xd04_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bbfe0_3) == 3336, "");
struct s_1417bc210_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[44];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bc210_33) == 69, "");
#define s_1417bbfe0_1 class_1462e6510

struct s_14018d460_32;
#define s_1417bbfe0_1 class_1462e6510
struct class_1462e6510;
struct s_1417bbfe0_3;
struct s_14037e570_0;
struct s_14007c4d0_32;
struct s_1457c2f80_2;

void sub_1417bbfe0(struct s_1417bbfe0_0 *a1, struct s_1417bbfe0_1 *a2, struct s_1457c2f80_2 *a3, struct s_1417bbfe0_3 *a4, uint32_t a5);
int8_t sub_1417bc140(struct s_1417bc1a0_0 *a1);
int8_t sub_1417bc1a0(struct s_1417bc1a0_0 *a1, uint32_t a2);
int8_t sub_1417bc210(struct s_1417bc210_0 *a1, uint128_t a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
