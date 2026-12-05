#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14192add0_32 s_1400016d0_33
#define s_14192af90_1 s_1400016d0_33
#define s_14192afd0_0 s_1404d84a0_0
#define s_14192af70_0 s_1409622f0_0
#define s_14192add0_33 s_1417de020_35
#define s_14192add0_34 s_1403acf80_32
#define s_14192add0_36 s_1409a12c0_32
#define s_14192add0_37 s_140082570_33
#define s_14192add0_38 s_1402f5120_33
#define s_14192af90_32 s_140e69830_32

struct s_14192add0_35 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192add0_35) == 4296, "");
struct s_14192b020_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192b020_32) == 8528, "");
struct s_14192b020_33 {
    uint8_t _pad_0x0[198464];
    uint64_t f0x30740_64;
    uint64_t f0x30748_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192b020_33) == 198480, "");

struct class_146411980;
struct s_1400016d0_33;
struct s_1404d84a0_0;

void sub_14192af70(struct class_146411980 *a1);
uint64_t sub_14192af90(uint8_t a1, struct s_14192af90_1 *a2, uint8_t a3);
uint64_t sub_14192afd0(struct s_14192afd0_0 *a1, uint16_t a2);
void sub_14192b020(uint32_t a1);

#ifdef __cplusplus
}
#endif
