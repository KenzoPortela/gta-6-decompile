#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c4b70_32 s_1400016d0_33
#define s_1413c4300_32 s_140001440_32
#define s_1413c4300_34 s_14012abe0_0
#define s_1413c4300_35 s_140051d40_34
#define s_1413c4300_36 s_14089e920_33
#define s_1413c4920_33 s_140576e10_35
#define s_1413c4920_34 s_140001440_32
#define s_1413c4b70_33 s_140001440_32

struct s_1413c4300_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4300_33) == 4304, "");
struct s_1413c4920_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[168];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[100];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[1216];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4920_32) == 1528, "");
struct s_1413c4a40_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[84];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[15];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4a40_32) == 212, "");
#define s_1413c4300_1 class_1462e6510
#define s_1413c4300_0 class_146660100
#define s_1413c4920_0 class_146660100
#define s_1413c4a40_0 class_146660100
#define s_1413c4b70_0 class_146660100

struct class_146660100;
#define s_1413c4300_1 class_1462e6510
struct class_1462e6510;
#define s_1413c4920_0 class_146660100
struct class_146660100;
#define s_1413c4a40_0 class_146660100
struct class_146660100;

extern uint32_t g_14a4a0234;

void sub_1413c4300(struct class_146660100 *a1, struct s_1413c4300_1 *a2);
int32_t sub_1413c4920(struct s_1413c4920_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);
int8_t sub_1413c4a20(uint32_t a1);
int8_t sub_1413c4a30(uint32_t a1);
uint64_t sub_1413c4a40(struct s_1413c4a40_0 *a1);
int8_t sub_1413c4ae0(uint8_t a1, uint8_t a2, uint32_t a3);
int8_t sub_1413c4b10(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5);
int8_t sub_1413c4b70(struct class_146660100 *a1);

#ifdef __cplusplus
}
#endif
