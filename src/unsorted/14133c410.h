#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133c840_0 s_1412b34f0_0
#define s_14133c8d0_0 s_1412b34f0_0
#define s_14133c410_33 s_14001b020_1
#define s_14133c410_34 s_140520350_43
#define s_14133c540_0 s_14004cb50_0
#define s_14133c610_33 s_14004cba0_33
#define s_14133c610_34 s_14001b020_1
#define s_14133c660_32 s_140001550_32
#define s_14133c660_33 s_140003a10_33
#define s_14133c660_34 s_140003fc0_33
#define s_14133c8d0_32 s_14000b5b0_33

struct s_14133c610_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c610_0) == 16, "");
struct s_14133c610_32 {
    uint8_t _pad_0x0[1344];
    uint64_t f0x540_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c610_32) == 1352, "");
#define s_14133c5d0_0 class_1462051f0
#define s_14133c540_2 class_146377de0
#define s_14133c410_32 class_146628a10
#define s_14133c8d0_33 class_146628a10

struct class_1462051f0;
struct class_146377de0;
struct class_14637adc8;
struct s_14004cb50_0;
#define s_14133c540_2 class_146377de0
struct class_146377de0;
#define s_14133c5d0_0 class_1462051f0
struct class_1462051f0;
struct s_14133c610_0;
struct s_1412b34f0_0;
struct s_1412b34f0_0;

extern const uint8_t g_146377de0[];
extern const uint8_t g_14637adc8[];
extern const uint8_t g_14637af70[];

uint64_t sub_14133c410(void *a1, uint64_t a2, uint32_t a3, struct class_146377de0 *a4);
uint64_t sub_14133c540(struct s_14133c540_0 *a1, uint64_t a2, struct s_14133c540_2 *a3);
void sub_14133c5d0(struct s_14133c5d0_0 *a1, uint64_t a2);
void sub_14133c610(struct s_14133c610_0 *a1, uint64_t a2);
struct s_14133c840_0 *sub_14133c840(struct s_14133c840_0 *a1);
uint64_t sub_14133c8d0(struct s_14133c8d0_0 *a1);

#ifdef __cplusplus
}
#endif
