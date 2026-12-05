#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d19a10_32 s_14002cd70_0
#define s_143d17510_33 s_140104bc0_38
#define s_143d170f0_2 s_1401a0620_0
#define s_143d17510_34 s_140c36250_34
#define s_143d17d70_2 s_140007210_32
#define s_143d17d70_33 s_14005bce0_43
#define s_143d17d70_34 s_1400df830_33
#define s_143d17d70_35 s_1400df830_33
#define s_143d17d70_36 s_1400df830_33
#define s_143d186a0_1 s_140007210_32
#define s_143d18730_2 s_140026270_2
#define s_143d18af0_1 s_140014c20_0
#define s_143d18fd0_2 s_140026270_2
#define s_143d19350_32 s_140006c10_32
#define s_143d19350_33 s_1401a0620_0
#define s_143d19350_34 s_140001440_32
#define s_143d19350_35 s_1400e7bc0_33
#define s_143d19350_36 s_1401a0620_0
#define s_143d19a10_2 s_140007210_32
#define s_1401ef860_0 s_1401ea720_1
#define s_14065f580_0 s_1401ea720_1

struct s_143d17d70_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d17d70_32) == 28, "");
#define s_143d17510_0 class_1462e6510
#define s_143d17d70_0 class_1462e6510
#define s_143d17510_32 class_1463e5de0

struct class_1462e6510;
struct s_1401ea720_1;
struct s_1401ea720_1;
#define s_1433ace40_0 class_1462e6510
struct class_1462e6510;
struct s_1401a0620_0;
#define s_143d17510_0 class_1462e6510
struct class_1462e6510;
#define s_143d17d70_0 class_1462e6510
struct class_1462e6510;
struct s_140007210_32;
struct s_140007210_32;
struct s_140026270_2;
struct s_140014c20_0;
struct s_140026270_2;
struct s_140007210_32;

extern const uint8_t g_1465e403c[];

int32_t sub_143d170f0(struct s_1433ace40_0 *a1, struct class_1462e6510 *a2, struct s_143d170f0_2 *a3, void *a4, uint64_t a5);
int8_t sub_143d17510(struct s_143d17510_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5);
int32_t sub_143d17d70(struct s_143d17d70_0 *a1, struct s_14065f580_0 *a2, struct s_143d17d70_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8);
int32_t sub_143d186a0(struct s_14065f580_0 *a1, struct s_143d186a0_1 *a2, uint32_t a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7);
void sub_143d18730(uint64_t a1, void *a2, struct s_143d18730_2 *a3, void *a4, uint8_t a5);
void sub_143d18af0(uint64_t a1, struct s_143d18af0_1 *a2, void *a3);
void sub_143d18fd0(uint64_t a1, void *a2, struct s_143d18fd0_2 *a3, void *a4);
void sub_143d19350(void *a1, struct s_1401ef860_0 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
int32_t sub_143d19a10(void *a1, struct s_14065f580_0 *a2, struct s_143d19a10_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
