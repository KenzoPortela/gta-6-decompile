#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fcc9d0_32 s_1400016d0_33
#define s_142fcc9d0_33 s_1400016d0_33
#define s_142fcc9d0_40 s_1400016d0_33
#define s_142fcc9d0_34 s_14002cd70_0
#define s_142fcc9d0_35 s_140038650_32
#define s_142fcc9d0_37 s_14000bb80_34
#define s_142fcc9d0_38 s_1400dd220_37
#define s_142fcc9d0_39 s_140001830_35
#define s_142fcc9d0_41 s_140127da0_36

struct s_142fcc9d0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[9480];
    uint64_t f0x2538_64;
    uint32_t f0x2540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcc9d0_0) == 9540, "");
struct s_142fcc9d0_36 {
    uint8_t _pad_0x0[13068];
    uint32_t f0x330c_32;
    uint8_t _pad_0x3310[64];
    uint64_t f0x3350_64;
    uint8_t _pad_0x3358[8];
    uint64_t f0x3360_64;
    uint8_t f0x3368_8;
    uint8_t _pad_0x3369[3];
    uint32_t f0x336c_32;
    uint8_t f0x3370_8;
    uint8_t _pad_0x3371[23];
    uint64_t f0x3388_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcc9d0_36) == 13200, "");

struct s_142fcc9d0_0;

void class_1463b6990__vf4(uint64_t a1, struct s_142fcc9d0_0 *a2);
void sub_142fcc9d0(struct s_142fcc9d0_0 *a1);

#ifdef __cplusplus
}
#endif
