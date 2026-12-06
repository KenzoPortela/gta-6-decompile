#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d05aa0_1 s_1402bc1e0_32
#define s_144d05aa0_38 s_1402bd670_32
#define s_144d05aa0_39 s_1402bd670_32
#define s_144d05aa0_40 s_1402bd670_32
#define s_144d05aa0_41 s_1402bd670_32
#define s_144d05aa0_44 s_1402bd670_32
#define s_144d05aa0_46 s_1402bd670_32
#define s_144d05aa0_48 s_1402bd670_32
#define s_144d05aa0_49 s_1402bd670_32
#define s_144d05aa0_50 s_1402bd670_32
#define s_144d05aa0_52 s_1402bd670_32
#define s_144d05aa0_53 s_1402bd670_32
#define s_144d05aa0_54 s_1402bd670_32
#define s_144d05aa0_32 s_140596330_39
#define s_144d05aa0_45 s_140d42660_33
#define s_144d05aa0_35 s_1403099a0_33
#define s_144d05aa0_36 s_140001140_32
#define s_144d05aa0_37 s_14003b570_1
#define s_144d05aa0_43 s_140bd5d80_36
#define s_144d05aa0_47 s_14003b570_1
#define s_144d05aa0_51 s_140014c20_0
#define s_141126550_0 s_140aa0d40_1
#define s_1412c7770_0 s_140ea9c60_2

struct s_144d05aa0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d05aa0_34) == 56, "");
struct s_144d05aa0_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d05aa0_42) == 48, "");
#define s_144d05aa0_33 class_146634c98

struct s_140aa0d40_1;
struct s_140ea9c60_2;
struct s_1402bc1e0_32;

void sub_144d05aa0(uint64_t a1, struct s_144d05aa0_1 *a2, struct s_141126550_0 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
