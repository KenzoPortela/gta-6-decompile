#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458093f0_1 s_1400016d0_33
#define s_1458093f0_32 s_1401e84d0_32
#define s_1458093f0_33 s_141a2ca40_32
#define s_1458093f0_34 s_140003340_34

struct s_1458093f0_0 {
    uint8_t _pad_0x0[480];
    uint16_t f0x1e0_16;
    uint8_t _pad_0x1e2[98];
    uint64_t f0x244_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458093f0_0) == 588, "");
struct s_1458093f0_35 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[1092];
    uint32_t f0x1634_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458093f0_35) == 5688, "");

struct class_146416460;
struct s_1400016d0_33;

void sub_1458093f0(struct class_146416460 *a1, struct s_1458093f0_1 *a2);

#ifdef __cplusplus
}
#endif
