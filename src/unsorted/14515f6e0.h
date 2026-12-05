#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14515f6e0_35 s_140075240_0
#define s_14515f6e0_57 s_140075240_0
#define s_14515f6e0_70 s_140075240_0
#define s_14515f6e0_54 s_140291a00_2
#define s_14515f6e0_60 s_140291a00_2
#define s_14515f6e0_43 s_1406a8870_59
#define s_14515f6e0_44 s_1406a8870_60
#define s_14515f6e0_45 s_1406a8870_61
#define s_14515f6e0_46 s_1406a8870_62
#define s_14515f6e0_58 s_1406a8870_64
#define s_145160d30_0 s_1410944a0_33
#define s_145160e10_1 s_1410944a0_33
#define s_14515f6e0_33 s_140c5d270_0
#define s_14515f6e0_34 s_140014c20_0
#define s_14515f6e0_37 s_1415bdfd0_35
#define s_14515f6e0_38 s_140040120_33
#define s_14515f6e0_39 s_140291a00_2
#define s_14515f6e0_40 s_140253c20_33
#define s_14515f6e0_41 s_1400065c0_32
#define s_14515f6e0_42 s_14006bd80_33
#define s_14515f6e0_48 s_140384c90_32
#define s_14515f6e0_50 s_140291a00_55
#define s_14515f6e0_51 s_140014c60_34
#define s_14515f6e0_52 s_140384c90_32
#define s_14515f6e0_53 s_140006c10_32
#define s_14515f6e0_55 s_140253c20_33
#define s_14515f6e0_56 s_140384c90_32
#define s_14515f6e0_59 s_1400065c0_32
#define s_14515f6e0_61 s_140253c20_33
#define s_14515f6e0_62 s_14006bd80_33
#define s_14515f6e0_65 s_14016a970_34
#define s_14515f6e0_66 s_140040120_33
#define s_14515f6e0_67 s_14515f6e0_47
#define s_14515f6e0_68 s_140384c90_32
#define s_14515f6e0_71 s_140384c90_32

struct s_14515f6e0_32 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[1368];
    uint64_t f0x6a0_64;
    uint8_t _pad_0x6a8[28];
    uint8_t f0x6c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515f6e0_32) == 1733, "");
struct s_14515f6e0_36 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[76];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[1405];
    uint8_t f0x6c5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515f6e0_36) == 1734, "");
struct s_14515f6e0_47 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[1405];
    uint8_t f0x6c5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515f6e0_47) == 1734, "");
struct s_14515f6e0_49 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515f6e0_49) == 48, "");
struct s_14515f6e0_63 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515f6e0_63) == 16, "");
struct s_14515f6e0_64 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515f6e0_64) == 72, "");
struct s_14515f6e0_69 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[304];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515f6e0_69) == 328, "");

struct s_1410944a0_33;
struct s_1410944a0_33;

uint64_t sub_14515f6e0(void *a1, void *a2);
uint64_t sub_145160cb0(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_145160cc0(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_145160cd0(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_145160cf0(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_145160d10(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_145160d30(struct s_145160d30_0 *a1, uint8_t a2, uint32_t a3);
uint64_t sub_145160d60(uint32_t a1, uint8_t a2);
uint64_t sub_145160dc0(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_145160df0(uint32_t a1, void *a2, uint32_t a3);
void *sub_145160e10(void *a1, struct s_145160e10_1 *a2);
uint64_t sub_145160e30(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
