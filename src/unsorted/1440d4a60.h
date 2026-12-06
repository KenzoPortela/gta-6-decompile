#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440d4a60_35 s_14002cd70_0
#define s_1440d4a60_0 s_1400f18a0_0
#define s_1440d4a60_33 s_140811a40_37
#define s_1440d4a60_34 s_1400778c0_32
#define s_1440d4a60_36 s_1400065c0_32
#define s_1440d4a60_37 s_140001440_32
#define s_1440d5540_32 s_140001440_32
#define s_1440d5660_32 s_140001440_32
#define s_1440d56a0_32 s_140001440_32
#define s_1440d56d0_2 s_140006c10_32
#define s_1440d56d0_3 s_140006c10_32

struct s_1440d5500_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d5500_0) == 65, "");
struct s_1440d5540_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d5540_0) == 32, "");
struct s_1440d5660_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[145];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d5660_33) == 290, "");
#define s_1440d5500_32 class_1462e6510
#define s_1440d4a60_32 class_1462e68f0

struct s_1400f18a0_0;
struct s_1440d5500_0;
struct s_1440d5540_0;
struct s_140006c10_32;
struct s_140006c10_32;
#define s_14501f900_0 class_14653e240
struct class_14653e240;

void sub_1440d4a60(struct s_1440d4a60_0 *a1, uint128_t a2, uint64_t a3, uint32_t a4, uint8_t a5);
uint64_t sub_1440d5500(struct s_1440d5500_0 *a1);
void sub_1440d5540(struct s_1440d5540_0 *a1);
uint64_t sub_1440d5660(void *a1);
struct s_14501f900_0 *sub_1440d56a0(void *a1);
void sub_1440d56d0(uint64_t a1, uint8_t a2, struct s_1440d56d0_2 *a3, struct s_1440d56d0_3 *a4, uint8_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
