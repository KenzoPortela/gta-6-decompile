#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c6b170_35 s_1400016d0_33
#define s_144c6b170_1 s_14023cbc0_0
#define s_144c6b170_33 s_14023dde0_0
#define s_144c6b660_33 s_14023e510_32
#define s_144c6af90_32 s_140096f50_45
#define s_144c6b0e0_32 s_140096f50_45
#define s_144c6b170_34 s_141c3d480_57
#define s_144c6b170_36 s_144c36b20_36
#define s_144c6b170_37 s_144c36b20_37
#define s_144c6b170_38 s_14002cd70_41
#define s_144c6b170_39 s_14023f840_35
#define s_144c6b170_41 s_1408e94d0_0
#define s_144c6b660_32 s_1416a2910_34
#define s_144c6b6e0_2 s_140001440_32
#define s_144c6b6e0_32 s_1405fda70_34

struct s_144c6b170_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6b170_32) == 64, "");
struct s_144c6b170_40 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[144];
    uint8_t f0x308_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6b170_40) == 777, "");
#define s_144c6af90_33 class_1466857a0
#define s_144c6b660_0 class_146707380

struct class_146704ed0;
struct s_14023cbc0_0;
struct s_140001440_32;

float sub_144c6b660(struct class_146704ed0 *a1);
void sub_144c6b6e0(void *a1, void *a2, struct s_144c6b6e0_2 *a3);

#ifdef __cplusplus
}
#endif
