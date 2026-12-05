#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14440fba0_1 s_140096f50_41
#define s_14440fba0_32 s_140001440_32
#define s_14440fba0_33 s_140004ce0_1
#define s_14440fba0_34 s_1404fa480_33
#define s_14440fba0_36 s_140001440_34
#define s_14440fba0_37 s_140001440_32
#define s_14440fba0_38 s_140001440_32
#define s_14440ff70_2 s_140384c90_32
#define s_14440ff70_32 s_140013a90_34

struct s_14440fba0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[430];
    uint8_t f0x1d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14440fba0_35) == 473, "");

struct class_14659e650;
struct class_14660e5d0;
struct s_140096f50_41;
struct s_140384c90_32;

extern uint64_t g_146d092c8;

struct class_14659e650 *class_14660e5d0__vf10(void);
int32_t sub_14440ff70(uint32_t a1, uint64_t a2, struct s_14440ff70_2 *a3);

#ifdef __cplusplus
}
#endif
