#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144edf6c0_48 s_140075240_0
#define s_144edf6c0_1 s_1406a8870_52
#define s_144edf6c0_41 s_1406a8870_59
#define s_144edf6c0_42 s_1406a8870_60
#define s_144edf6c0_43 s_1406a8870_61
#define s_144edf6c0_44 s_1406a8870_62
#define s_144edf6c0_51 s_1406a8870_64
#define s_144edf6c0_0 s_1416ef290_41
#define s_144edf6c0_33 s_140eda200_35
#define s_144edf6c0_34 s_1400ce2c0_32
#define s_144edf6c0_36 s_140040120_33
#define s_144edf6c0_37 s_143266d10_43
#define s_144edf6c0_38 s_1400065c0_32
#define s_144edf6c0_39 s_14006bd80_33
#define s_144edf6c0_40 s_140003ab0_36
#define s_144edf6c0_46 s_140014c60_34
#define s_144edf6c0_47 s_1400ce2c0_32
#define s_144edf6c0_49 s_1400b2cf0_35
#define s_144edf6c0_50 s_140eda200_35

struct s_144edf6c0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144edf6c0_35) == 88, "");
struct s_144edf6c0_45 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144edf6c0_45) == 48, "");
#define s_144edf6c0_32 class_14646e990

struct s_1416ef290_41;
struct s_1406a8870_52;

void sub_144edf6c0(struct s_144edf6c0_0 *a1, struct s_144edf6c0_1 *a2);

#ifdef __cplusplus
}
#endif
