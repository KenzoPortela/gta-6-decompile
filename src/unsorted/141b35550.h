#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b35550_0 s_1400016d0_33
#define s_141b36050_0 s_1400016d0_33
#define s_141b35550_39 s_141375cb0_32
#define s_141b35550_36 s_1417524b0_0
#define s_141b35cb0_0 s_1417524b0_0
#define s_141b35550_32 s_14000af30_16
#define s_141b35a30_0 s_141b35550_33
#define s_141b35550_35 s_1400019e0_34
#define s_141b35550_37 s_1400019e0_34
#define s_141b35550_38 s_140001440_32
#define s_141b35de0_1 s_141b35550_40
#define s_141b35e90_1 s_141b35550_40
#define s_141b35cb0_32 s_140001440_34
#define s_141b35de0_2 s_14108ca90_42
#define s_141b35e90_2 s_141b35de0_2
#define s_141b36050_1 s_141b35de0_2
#define s_141b35de0_32 s_140001440_34
#define s_141b35de0_33 s_140001440_32
#define s_141b35e90_32 s_140001440_34
#define s_141b36050_32 s_14025d7f0_35
#define s_144eb41a0_0 s_1400016d0_33

struct s_141b35550_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15992];
    uint64_t f0x3e88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b35550_33) == 16016, "");
struct s_141b35550_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[592];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[208];
    uint32_t f0x330_32;
    uint8_t _pad_0x334[12];
    uint32_t f0x340_32;
    uint8_t _pad_0x344[12];
    uint8_t f0x350_8;
    uint8_t _pad_0x351[31];
    uint32_t f0x370_32;
    uint32_t f0x374_32;
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b35550_40) == 896, "");
struct s_141b35a30_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b35a30_32) == 1096, "");
struct s_141b35a30_33 {
    uint8_t _pad_0x0[2064];
    uint64_t f0x810_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b35a30_33) == 2072, "");
struct s_141b35aa0_0 {
    uint8_t _pad_0x0[172704];
    uint64_t f0x2a2a0_64;
    uint64_t f0x2a2a8_64;
    uint32_t f0x2a2b0_32;
    uint8_t _pad_0x2a2b4[1580];
    uint32_t f0x2a8e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b35aa0_0) == 174308, "");
struct s_141b35c80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[6156];
            uint64_t f0x1820_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b35c80_0) == 6184, "");
struct s_141b35cb0_33 {
    uint8_t _pad_0x0[16008];
    uint64_t f0x3e88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b35cb0_33) == 16016, "");
struct s_141b35cb0_34 {
    uint8_t _pad_0x0[172736];
    uint64_t f0x2a2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b35cb0_34) == 172744, "");
struct s_141b36050_33 {
    uint8_t _pad_0x0[496];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[1819];
    uint8_t f0x90f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b36050_33) == 2320, "");
struct s_141b36050_34 {
    uint8_t _pad_0x0[280];
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint8_t _pad_0x11c[80];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b36050_34) == 368, "");
#define s_141b35550_34 class_1463851e0

struct class_146385158;
struct class_1463851e0;
struct s_1400016d0_33;
struct s_141b35550_33;
struct s_141b35c80_0;
struct s_1417524b0_0;
struct s_141b35550_40;
struct s_14108ca90_42;
struct s_141b35550_40;
struct s_14108ca90_42;
struct s_1400016d0_33;
struct s_14108ca90_42;
struct s_1400016d0_33;

extern uint8_t g_14a4b9c68[];
extern uint8_t g_14a4b9c80[];
extern uint8_t g_14a4b9c84[];
extern uint8_t g_14a4b9c88[];
extern uint8_t g_14a4b9c98[];
extern uint8_t g_14a4b9c9c[];
extern uint8_t g_14a4b9ca4[];
extern uint8_t g_14a4b9cb4[];
extern uint8_t g_14a4b9ccc[];
extern uint8_t g_14a4b9cd4[];

int32_t sub_141b35550(struct s_141b35550_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
void sub_141b35a30(struct s_141b35a30_0 *a1);
struct s_141b35c80_0 *sub_141b35c80(struct s_141b35c80_0 *a1);
int32_t sub_141b35cb0(struct s_141b35cb0_0 *a1, void *a2, float a3, uint64_t a4);
int32_t sub_141b35de0(uint32_t a1, struct s_141b35de0_1 *a2, struct s_141b35de0_2 *a3);
int32_t sub_141b35e90(uint32_t a1, struct s_141b35e90_1 *a2, struct s_141b35e90_2 *a3, void *a4, uint32_t a5, uint64_t a6);
int32_t sub_141b36050(struct s_141b36050_0 *a1, struct s_141b36050_1 *a2);

#ifdef __cplusplus
}
#endif
