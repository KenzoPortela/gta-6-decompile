#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141339d40_34 s_1400016d0_33
#define s_141339d40_32 s_140031a00_38
#define s_141339d40_33 s_1411b4a70_33
#define s_141339d40_37 s_140194570_32
#define s_141339d40_38 s_1401f5d90_0
#define s_141339d40_39 s_1401906a0_34
#define s_141339d40_41 s_1400076c0_35
#define s_141339d40_42 s_140001440_32
#define s_141339d40_45 s_1400095a0_32
#define s_141339d40_48 s_14000b830_32
#define s_141339d40_49 s_14041bc50_35
#define s_141339d40_50 s_140194570_32
#define s_141339d40_51 s_140050480_35
#define s_141339d40_52 s_1406f1470_37
#define s_141339d40_53 s_1406f1470_38
#define s_141339d40_54 s_140014c60_34
#define s_141339d40_55 s_1406f1470_37
#define s_141339d40_56 s_1406f1470_38
#define s_141339d40_57 s_140001440_32
#define s_141339d40_60 s_140004ce0_32
#define s_141339d40_61 s_140014250_35

struct s_141339d40_36 {
    uint8_t _pad_0x0[1067];
    uint8_t f0x42b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339d40_36) == 1068, "");
struct s_141339d40_40 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339d40_40) == 136, "");
struct s_141339d40_43 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339d40_43) == 88, "");
struct s_141339d40_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339d40_44) == 26, "");
struct s_141339d40_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[21];
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[82];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339d40_46) == 152, "");
struct s_141339d40_58 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339d40_58) == 40, "");
struct s_141339d40_59 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339d40_59) == 12, "");
#define s_141339d40_47 class_1463e5de0
#define s_141339d40_35 class_14646f650

extern uint8_t g_149df71f8[];
extern uint8_t g_149df7200[];
extern uint8_t g_149df7208[];
extern uint64_t g_149df7230;
extern uint8_t g_149df7240[];
extern uint64_t g_149df7248;

int8_t sub_141339d30(void);
uint64_t sub_141339d40(void);

#ifdef __cplusplus
}
#endif
