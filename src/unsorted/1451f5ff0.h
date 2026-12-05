#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451f5ff0_40 s_1400016d0_33
#define s_1451f5ff0_33 s_14002ca80_1
#define s_1451f5ff0_32 s_140001550_32
#define s_1451f5ff0_35 s_1400095a0_32
#define s_1451f5ff0_38 s_14012c050_35
#define s_1451f5ff0_39 s_1401ee7c0_32
#define s_1451f5ff0_41 s_140003a10_33
#define s_1451f5ff0_42 s_140064630_40
#define s_1451f5ff0_43 s_140096f50_165
#define s_1451f5ff0_45 s_140003a10_33
#define s_1451f5ff0_46 s_14003d350_40
#define s_1451f5ff0_47 s_140003a10_33
#define s_1451f5ff0_48 s_140003a10_33
#define s_1451f5ff0_49 s_140003a10_33
#define s_1451f5ff0_50 s_140003a10_33
#define s_1451f5ff0_51 s_140038110_0
#define s_1451f5ff0_52 s_140003a10_33
#define s_1451f5ff0_53 s_140003a10_33
#define s_1451f5ff0_54 s_140003a10_33
#define s_1451f5ff0_55 s_140003a10_33
#define s_1451f5ff0_56 s_1400095a0_32
#define s_1451f5ff0_57 s_14019bd50_35
#define s_1451f5ff0_58 s_140003a10_33
#define s_1451f5ff0_59 s_140096f50_165
#define s_1451f5ff0_60 s_1400095e0_35
#define s_1451f5ff0_61 s_140003a10_33
#define s_1451f5ff0_63 s_140003a10_33
#define s_1451f5ff0_64 s_1400095a0_32
#define s_1451f5ff0_66 s_140052c00_37
#define s_1451f5ff0_67 s_140003c30_33
#define s_1451f5ff0_68 s_1400095a0_32
#define s_1451f5ff0_69 s_1451f5ff0_65
#define s_1451f6c70_32 s_140026960_0

struct s_1451f5ff0_34 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[170];
    uint8_t f0xfa_8;
    uint8_t _pad_0xfb[89];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f5ff0_34) == 342, "");
struct s_1451f5ff0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f5ff0_36) == 256, "");
struct s_1451f5ff0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f5ff0_37) == 40, "");
struct s_1451f5ff0_44 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f5ff0_44) == 136, "");
struct s_1451f5ff0_62 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f5ff0_62) == 224, "");
struct s_1451f5ff0_65 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f5ff0_65) == 341, "");

struct class_146535930;

int8_t sub_1451f6c50(uint32_t a1, void *a2, int16_t a3);
float class_146535930__vf166(struct class_146535930 *self, int16_t a2);

#ifdef __cplusplus
}
#endif
