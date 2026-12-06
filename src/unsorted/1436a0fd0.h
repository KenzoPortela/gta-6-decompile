#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a1020_32 s_1400016d0_33
#define s_1436a1100_34 s_1400016d0_33
#define s_1436a1290_34 s_1400016d0_33
#define s_1436a1240_1 s_1401af510_1
#define s_1436a1100_33 s_1402ee3f0_37
#define s_1436a1290_33 s_1402ee3f0_37
#define s_1436a10b0_0 s_1424d7fb0_33
#define s_1436a1100_32 s_140001440_32
#define s_1436a1100_35 s_14000bb80_33
#define s_1436a1290_32 s_140001440_32
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34
#define s_145072460_1 s_1401af510_1

struct s_1436a1100_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t _pad_0x92[5];
    uint8_t f0x97_8;
    uint8_t _pad_0x98[16];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a1100_36) == 169, "");
#define s_1436a1020_0 class_1464e3c50

struct class_1464da570;
struct class_1464e3c50;
struct class_1464e4170;
struct class_1464e4690;
struct s_1400beae0_2;
struct s_1424d7fb0_33;
struct s_1401af510_1;
struct s_1404e9720_34;
struct s_1401af510_1;

extern const uint8_t g_1464da570[];
extern const uint8_t g_1464e3c50[];
extern const uint8_t g_1464e4170[];
extern const uint8_t g_1464e4690[];

int32_t sub_1436a1020(struct class_1464e3c50 *a1);
void sub_1436a10b0(struct s_1436a10b0_0 *a1);
uint64_t sub_1436a1240(struct class_1464da570 *a1, struct s_1436a1240_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
