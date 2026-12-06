#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413dfc10_0 s_1400016d0_33
#define s_1413dfce0_0 s_1400016d0_33
#define s_1413dfce0_32 s_14002cd70_0
#define s_1413dfc10_32 s_1400019e0_34
#define s_1413dfce0_35 s_140001440_34
#define s_1413dfce0_38 s_140004850_16
#define s_1413dfce0_39 s_1401b6170_1
#define s_1413dfce0_43 s_1401b6170_1
#define s_1413dfce0_45 s_14003cf60_32
#define s_1413dfce0_46 s_14006c4f0_35
#define s_1413dfce0_47 s_140323c20_32
#define s_1413dfce0_48 s_1400065c0_32
#define s_1413dfce0_49 s_140adf960_34
#define s_1413dfce0_50 s_140051d40_34
#define s_1413dfce0_51 s_1406f1cc0_33
#define s_1413dfce0_52 s_1400065c0_32

struct s_1413dfce0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dfce0_1) == 16, "");
struct s_1413dfce0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[102];
    uint16_t f0x8e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dfce0_33) == 144, "");
struct s_1413dfce0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dfce0_34) == 58, "");
struct s_1413dfce0_36 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dfce0_36) == 160, "");
struct s_1413dfce0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[556];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dfce0_37) == 608, "");
struct s_1413dfce0_40 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[132];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dfce0_40) == 297, "");
struct s_1413dfce0_41 {
    uint8_t _pad_0x0[13068];
    uint32_t f0x330c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dfce0_41) == 13072, "");
struct s_1413dfce0_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[701];
    uint8_t f0x2e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dfce0_42) == 746, "");
struct s_1413dfce0_44 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dfce0_44) == 41, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1413dfce0_1;

extern uint8_t g_14abb3360[];
extern uint8_t g_14abb3368[];
extern uint8_t g_14abb3378[];

int8_t sub_1413dfc00(struct s_1413dfc10_0 *a1, struct s_1413dfce0_1 *a2);
int8_t sub_1413dfc10(struct s_1413dfc10_0 *a1, struct s_1413dfce0_1 *a2);
int8_t sub_1413dfce0(struct s_1413dfce0_0 *a1, struct s_1413dfce0_1 *a2);

#ifdef __cplusplus
}
#endif
