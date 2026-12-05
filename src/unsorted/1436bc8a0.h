#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436bc8a0_32 s_1400016d0_33
#define s_1436bc8a0_35 s_1400016d0_33
#define s_1436bc8a0_1 s_14014d5f0_0
#define s_1436bc8a0_0 s_1400699b0_34
#define s_1436bc8a0_38 s_140203c40_32
#define s_1436bc8a0_39 s_140102500_35
#define s_1436bc8a0_40 s_140083200_32
#define s_1436bc8a0_41 s_140083200_33
#define s_1436bc8a0_42 s_140013a90_34
#define s_1436bc8a0_43 s_140082570_33

struct s_1436bc8a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bc8a0_33) == 24, "");
struct s_1436bc8a0_34 {
    uint8_t _pad_0x0[844];
    uint32_t f0x34c_32;
    uint8_t _pad_0x350[16];
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bc8a0_34) == 868, "");
struct s_1436bc8a0_37 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bc8a0_37) == 88, "");
#define s_1436bc8a0_36 class_1463e5de0

struct s_1400699b0_34;
struct s_14014d5f0_0;

extern const uint8_t g_146172da0[];

int32_t sub_1436bc8a0(struct s_1436bc8a0_0 *a1, struct s_1436bc8a0_1 *a2);

#ifdef __cplusplus
}
#endif
