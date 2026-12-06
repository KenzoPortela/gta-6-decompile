#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142882100_32 s_1400016d0_33
#define s_1428825a0_32 s_1400016d0_33
#define s_142882100_33 s_140096f50_44
#define s_142882100_34 s_140001550_32
#define s_1428822c0_35 s_1403dc100_32
#define s_1428822c0_36 s_140001440_32
#define s_1428822c0_37 s_140445590_32
#define s_1428825a0_33 s_140001550_32
#define s_142882780_1 s_14003aff0_32
#define s_142882780_32 s_140613120_0

struct s_142882100_35 {
    uint8_t _pad_0x0[11840];
    uint64_t f0x2e40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142882100_35) == 11848, "");
struct s_1428822c0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428822c0_34) == 40, "");
#define s_1428822c0_32 class_1462e6510
#define s_1428825a0_0 class_1462fb020
#define s_1428822c0_33 class_1463e5de0

struct class_1462fb020;
struct class_14659e650;
#define s_1428825a0_0 class_1462fb020
struct class_1462fb020;
struct s_14003aff0_32;

extern const uint8_t g_1462fb020[];
extern uint64_t g_146935f60;

struct class_14659e650 *class_1462fb020__vf8(void);
void sub_1428825a0(struct s_1428825a0_0 *a1, uint64_t a2, uint64_t a3);
int8_t sub_142882780(void *a1, struct s_142882780_1 *a2);

#ifdef __cplusplus
}
#endif
