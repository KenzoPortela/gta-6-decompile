#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451fc9c0_33 s_1400535c0_34
#define s_1451fca80_1 s_140658030_1
#define s_1451fca80_32 s_140001440_32
#define s_1451fcaf0_32 s_140001440_32
#define s_1451fcb80_32 s_14000b5b0_33
#define s_1451fcb80_33 s_141ff2270_2
#define s_1451fcc30_16 s_1400580f0_0
#define s_1451fcc30_32 s_1400580f0_0

struct s_1451fc9c0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[948];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[84];
    uint8_t f0x494_8;
    uint8_t _pad_0x495[1683];
    uint8_t f0xb28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fc9c0_32) == 2857, "");
#define s_1451fca80_0 class_1466854c0

struct class_1466851e0;
struct class_1466854c0;
struct class_146685d60;
struct class_146687200;
struct s_140658030_1;
struct s_1400580f0_0;

void sub_1451fca80(struct class_1466854c0 *a1, struct s_1451fca80_1 *a2);
int8_t class_146685d60__vf7(struct class_146685d60 *self);

#ifdef __cplusplus
}
#endif
