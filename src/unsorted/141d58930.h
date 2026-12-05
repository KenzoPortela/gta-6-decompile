#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d58b10_32 s_1400016d0_33
#define s_141d58b10_39 s_1400016d0_33
#define s_141d58b10_55 s_1400016d0_33
#define s_141d58b10_34 s_14002cd70_0
#define s_141d58b10_44 s_14002eb40_35
#define s_141d58b10_37 s_140038650_32
#define s_141d58930_32 s_1406bbfe0_0
#define s_141d58b10_0 s_1406bbfe0_0
#define s_141d58930_33 s_140a0c400_33
#define s_141d58b10_45 s_140a0c400_33
#define s_141d58930_34 s_140a0c400_34
#define s_141d58b10_46 s_140a0c400_34
#define s_141d58ac0_32 s_140b4a4a0_33
#define s_141d58b10_35 s_140095710_34
#define s_141d58b10_42 s_1409f28a0_33
#define s_141d58b10_43 s_1402c2490_36
#define s_141d58b10_48 s_1410164f0_37
#define s_141d58b10_49 s_140051d40_34
#define s_141d58b10_53 s_140057c80_38
#define s_141d58b10_54 s_140007210_32
#define s_141d58b10_57 s_140001440_34
#define s_141d58b10_58 s_1400b2cf0_33
#define s_141d58b10_60 s_140001440_32
#define s_141d58b10_61 s_140001440_32
#define s_141d58b10_62 s_14016e410_2
#define s_141d58b10_63 s_140082570_33
#define s_141d58b10_64 s_14015e250_0
#define s_141d58b10_65 s_140001440_34
#define s_141d58b10_66 s_140001440_32
#define s_141d58b10_68 s_14048b700_56

struct s_141d58b10_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d58b10_33) == 48, "");
struct s_141d58b10_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d58b10_36) == 168, "");
struct s_141d58b10_38 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    union { uint32_t f0x278_32; float f0x278_f32; };
    uint8_t _pad_0x27c[6];
    uint8_t f0x282_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d58b10_38) == 643, "");
struct s_141d58b10_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d58b10_40) == 48, "");
struct s_141d58b10_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d58b10_41) == 24, "");
struct s_141d58b10_47 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d58b10_47) == 1096, "");
struct s_141d58b10_50 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d58b10_50) == 282, "");
struct s_141d58b10_51 {
    uint8_t _pad_0x0[842];
    uint8_t f0x34a_8;
    uint8_t _pad_0x34b[1];
    uint32_t f0x34c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d58b10_51) == 848, "");
struct s_141d58b10_52 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d58b10_52) == 24, "");
struct s_141d58b10_56 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d58b10_56) == 24, "");
struct s_141d58b10_67 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d58b10_67) == 4304, "");
#define s_141d58b10_59 class_1462e68f0

struct s_1406bbfe0_0;

void sub_141d58930(uint32_t a1, void *a2, uint8_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint8_t a10, uint64_t a11, uint8_t a12, uint64_t a13, uint8_t a14);
void *sub_141d58ac0(uint32_t a1);
void sub_141d58b10(struct s_141d58b10_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint8_t a10, uint64_t a11, uint8_t a12, uint64_t a13, uint8_t a14);

#ifdef __cplusplus
}
#endif
