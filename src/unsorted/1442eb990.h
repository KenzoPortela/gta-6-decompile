#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442eb990_32 s_1400016d0_33
#define s_1442eba10_32 s_1400016d0_33
#define s_1442eba10_33 s_1402eee60_35
#define s_1442eba10_35 s_1400eedf0_33
#define s_1442ebda0_32 s_140001440_34

struct s_1442eb990_33 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[56];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442eb990_33) == 124, "");
struct s_1442eba10_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442eba10_34) == 4592, "");
struct s_1442ebee0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5248];
    uint32_t f0x1490_32;
    uint32_t f0x1494_32;
    uint64_t f0x1498_64;
    uint32_t f0x14a0_32;
    uint8_t _pad_0x14a4[23084];
    uint32_t f0x6ed0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ebee0_32) == 28372, "");
#define s_1442ebda0_0 class_1465caac0

struct class_1465caac0;

int32_t sub_1442ebda0(struct class_1465caac0 *a1);
uint64_t sub_1442ebee0(struct class_1465caac0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
