#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454511d0_37 s_1400016d0_33
#define s_1454511d0_0 s_140068220_32
#define s_1454511d0_1 s_141fd70e0_33
#define s_1454511d0_32 s_140001440_34
#define s_1454511d0_36 s_1400535c0_34
#define s_1454511d0_40 s_14036f780_1
#define s_1454511d0_41 s_140261fe0_0
#define s_1454511d0_42 s_1403a9fa0_1
#define s_1454511d0_43 s_14036f780_1
#define s_1454511d0_44 s_14001a900_38
#define s_1454511d0_45 s_140261fe0_0
#define s_141fd70e0_33 s_140068730_0

struct s_1454511d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[31];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454511d0_33) == 61, "");
struct s_1454511d0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454511d0_34) == 96, "");
struct s_1454511d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454511d0_35) == 64, "");
struct s_1454511d0_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454511d0_38) == 34, "");
struct s_1454511d0_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454511d0_39) == 34, "");
struct s_145451d20_0 {
    uint8_t _pad_0x0[7032];
    uint64_t f0x1b78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145451d20_0) == 7040, "");

struct s_140068220_32;
struct s_140068730_0;
struct s_145451d20_0;

void sub_1454511d0(struct s_1454511d0_0 *a1, struct s_1454511d0_1 *a2);
void *sub_145451d20(struct s_145451d20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
