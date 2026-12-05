#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c2100_0 s_1400016d0_33
#define s_1443c2100_33 s_1400cb560_0
#define s_1443c2100_32 s_1405369d0_33
#define s_1443c2100_35 s_14101ceb0_36
#define s_1443c2100_40 s_140001440_34
#define s_1443c2100_43 s_1401506a0_32
#define s_1443c2100_44 s_14002eb40_36
#define s_1443c2100_46 s_140003c30_33
#define s_1443c2100_48 s_142c3a130_34
#define s_1443c2100_49 s_140118cb0_49
#define s_1443c2100_52 s_1401a0eb0_33
#define s_1443c2100_54 s_140040ec0_34
#define s_1443c2100_55 s_14089f8a0_33
#define s_1443c2100_59 s_14023e6f0_38
#define s_1443c2100_60 s_14000e2a0_40
#define s_1443c2100_61 s_1400d5340_47

struct s_1443c2100_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_1) == 34, "");
struct s_1443c2100_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_34) == 144, "");
struct s_1443c2100_36 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_36) == 40, "");
struct s_1443c2100_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_37) == 48, "");
struct s_1443c2100_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_38) == 24, "");
struct s_1443c2100_39 {
    uint8_t _pad_0x0[842];
    uint8_t f0x34a_8;
    uint8_t _pad_0x34b[9];
    uint32_t f0x354_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_39) == 856, "");
struct s_1443c2100_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[784];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_41) == 840, "");
struct s_1443c2100_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_42) == 40, "");
struct s_1443c2100_45 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_45) == 7792, "");
struct s_1443c2100_47 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_47) == 24, "");
struct s_1443c2100_50 {
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[11];
    uint8_t f0x357_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_50) == 856, "");
struct s_1443c2100_51 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_51) == 196, "");
struct s_1443c2100_53 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_53) == 4232, "");
struct s_1443c2100_56 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[476];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_56) == 536, "");
struct s_1443c2100_57 {
    uint8_t _pad_0x0[776];
    uint16_t f0x308_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_57) == 778, "");
struct s_1443c2100_58 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c2100_58) == 24, "");

struct s_1400016d0_33;
struct s_1443c2100_1;

int32_t sub_1443c2100(struct s_1443c2100_0 *a1, struct s_1443c2100_1 *a2);

#ifdef __cplusplus
}
#endif
