#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142550630_3 s_1400016d0_33
#define s_142550630_37 s_1400016d0_33
#define s_142550630_0 s_14033f050_33
#define s_142550630_32 s_140001550_32
#define s_142550630_34 s_1400065c0_32
#define s_142550630_36 s_140057c80_38
#define s_142550630_38 s_140003340_34
#define s_142550630_45 s_1400019e0_34
#define s_142550630_46 s_1407e1bd0_38
#define s_142550630_50 s_140003a10_33
#define s_14033f050_33 s_14003be70_32

struct s_142550630_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550630_33) == 48, "");
struct s_142550630_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550630_35) == 24, "");
struct s_142550630_39 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550630_39) == 68, "");
struct s_142550630_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550630_40) == 48, "");
struct s_142550630_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550630_41) == 40, "");
struct s_142550630_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550630_42) == 156, "");
struct s_142550630_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[152];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550630_43) == 312, "");
struct s_142550630_44 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[260];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550630_44) == 312, "");
struct s_142550630_47 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550630_47) == 24, "");
struct s_142550630_48 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[341];
    uint8_t f0x16d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550630_48) == 366, "");
struct s_142550630_49 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[356];
    uint8_t f0x16d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142550630_49) == 366, "");
#define s_142550630_1 class_1462e6510

struct s_14003be70_32;
#define s_142550630_1 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;

extern uint32_t g_149e3f61c;

uint64_t sub_142550630(struct s_142550630_0 *a1, struct s_142550630_1 *a2, uint32_t a3, struct s_142550630_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
