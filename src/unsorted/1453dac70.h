#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453dac70_32 s_1400016d0_33
#define s_1453dac70_36 s_1400016d0_33
#define s_1453dac70_0 s_1401a7a70_0
#define s_1453dac70_34 s_1401a7a70_32
#define s_1453dac70_35 s_140001440_34
#define s_1453dac70_37 s_140001440_34
#define s_1453dac70_38 s_1401a7c70_34
#define s_1453dac70_39 s_140001440_34
#define s_1453dac70_41 s_14000b5b0_33
#define s_1453dac70_43 s_140001440_34
#define s_1453dac70_44 s_1418a5b60_33
#define s_1453dac70_45 s_1401a7c70_34
#define s_1453dac70_46 s_140001440_34

struct s_1453dac70_33 {
    uint8_t _pad_0x0[52428];
    union { uint32_t f0xcccc_32; float f0xcccc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453dac70_33) == 52432, "");
struct s_1453dac70_40 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[160];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453dac70_40) == 280, "");
#define s_1453dac70_42 class_146628a10

struct s_1401a7a70_0;

void sub_1453dac70(struct s_1453dac70_0 *a1);

#ifdef __cplusplus
}
#endif
