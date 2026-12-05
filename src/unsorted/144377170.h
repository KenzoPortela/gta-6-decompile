#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144377170_36 s_14001bfc0_32
#define s_144377170_38 s_14001f4e0_35
#define s_144377170_39 s_14001bfc0_32
#define s_144377170_40 s_14001bfc0_32
#define s_144377170_41 s_1400247d0_1
#define s_144377170_44 s_14001bfc0_32
#define s_144377170_45 s_1400247d0_1
#define s_144377170_47 s_140014c20_0
#define s_144377170_48 s_1400065c0_32
#define s_144377170_49 s_14001bfc0_32
#define s_144377170_51 s_14001f4e0_35
#define s_144377170_52 s_140014250_35

struct s_144377170_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144377170_0) == 72, "");
struct s_144377170_32 {
    uint8_t _pad_0x0[579];
    uint8_t f0x243_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144377170_32) == 580, "");
struct s_144377170_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144377170_35) == 12, "");
struct s_144377170_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144377170_46) == 40, "");
#define s_144377170_37 class_1465e7430
#define s_144377170_50 class_1465e7430
#define s_144377170_34 class_14669af70
#define s_144377170_43 class_14669af70
#define s_144377170_33 class_14669ff50
#define s_144377170_42 class_14669ff50

struct s_144377170_0;

int32_t sub_144377170(struct s_144377170_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
