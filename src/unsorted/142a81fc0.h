#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a81ff0_0 s_14050c330_0
#define s_142a82200_0 s_14050c330_0
#define s_142a82300_0 s_14050c330_0
#define s_142a81fc0_16 s_140014c60_34
#define s_142a81fc0_32 s_140014c60_34
#define s_142a81ff0_1 s_140045f20_0
#define s_142a82300_32 s_142a81ff0_1
#define s_142a81ff0_32 s_14002e3c0_35
#define s_142a82100_1 s_14002e3c0_35
#define s_142a82200_1 s_140001830_35
#define s_142a82300_1 s_140001830_35
#define s_142a82300_2 s_142a821d0_2

struct s_142a82100_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a82100_0) == 48, "");
struct s_142a821d0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a821d0_2) == 20, "");

struct class_14631a9a0;
struct s_140045f20_0;
struct s_142a82100_0;
struct s_14002e3c0_35;
struct s_142a821d0_2;
struct s_140001830_35;
struct s_140001830_35;
struct s_142a821d0_2;

void sub_142a81fc0(void *a1, void *a2);
int32_t sub_142a81ff0(struct class_14631a9a0 *a1, struct s_142a81ff0_1 *a2, uint64_t a3);
uint64_t sub_142a82100(struct s_142a82100_0 *a1, struct s_142a82100_1 *a2);
void sub_142a82200(struct class_14631a9a0 *a1, struct s_142a82200_1 *a2, struct s_142a81ff0_1 *a3, void *a4);
void sub_142a82300(struct class_14631a9a0 *a1, struct s_142a82300_1 *a2, struct s_142a82300_2 *a3);

#ifdef __cplusplus
}
#endif
