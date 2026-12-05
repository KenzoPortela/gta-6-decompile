#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412fa120_34 s_1400016d0_33
#define s_1412fa120_0 s_1401eaba0_0
#define s_1412fa120_32 s_1401eae70_32
#define s_1412fa120_35 s_140001550_33
#define s_1412fa120_36 s_140001550_33
#define s_1412fa1e0_33 s_1401ee9a0_33
#define s_1412fa1e0_35 s_140057c80_38

struct s_1412fa120_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fa120_33) == 48, "");
struct s_1412fa1e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fa1e0_32) == 282, "");
struct s_1412fa1e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fa1e0_34) == 24, "");

struct s_1401eaba0_0;
#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;

int8_t sub_1412fa120(struct s_1412fa120_0 *a1);
int8_t sub_1412fa1e0(struct s_144ef66b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
