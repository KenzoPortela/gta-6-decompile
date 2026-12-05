#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf5360_1 s_14198d4a0_0
#define s_141bf4c70_32 s_140001550_32
#define s_141bf4c70_33 s_1416eb500_33
#define s_141bf4c70_34 s_1416eb500_34
#define s_141bf4ff0_0 s_140aede00_36
#define s_141bf4ff0_32 s_140001550_32
#define s_141bf4ff0_33 s_1400fb700_33
#define s_141bf4ff0_34 s_141173760_34
#define s_141bf4ff0_35 s_1400682f0_33
#define s_141bf4ff0_36 s_140001550_33
#define s_141bf5360_32 s_140001550_32
#define s_141bf5360_33 s_140001550_33
#define s_141bf5360_35 s_140307320_34
#define s_141bf5360_36 s_140aede00_36
#define s_141bf5360_37 s_140040480_32
#define s_141bf5360_38 s_1401004e0_37
#define s_141bf5360_41 s_1400682f0_33
#define s_141bf5360_42 s_14020a340_34
#define s_141bf5360_43 s_140014c20_0
#define s_141bf5360_44 s_140003ab0_36
#define s_141bf5360_45 s_140001550_33
#define s_141bf5360_46 s_140014c20_0
#define s_141bf5360_47 s_1401a3360_32
#define s_141bf5360_48 s_140aede00_33
#define s_141bf5360_49 s_140aede00_36

struct s_141bf4c70_0 {
    uint8_t _pad_0x0[78080];
    uint8_t f0x13100_8;
    uint8_t _pad_0x13101[7];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf4c70_0) == 78098, "");
struct s_141bf4ff0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf4ff0_1) == 26, "");
struct s_141bf52d0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf52d0_0) == 72, "");
struct s_141bf5360_0 {
    uint8_t _pad_0x0[77904];
    uint32_t f0x13050_32;
    uint8_t _pad_0x13054[4];
    uint64_t f0x13058_64;
    uint8_t _pad_0x13060[220];
    uint32_t f0x1313c_32;
    uint64_t f0x13140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf5360_0) == 78152, "");
struct s_141bf5360_34 {
    uint8_t _pad_0x0[78088];
    uint64_t f0x13108_64;
    uint16_t f0x13110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf5360_34) == 78098, "");
struct s_141bf5360_39 {
    uint8_t _pad_0x0[21];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[58];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf5360_39) == 96, "");
struct s_141bf5360_40 {
    uint8_t _pad_0x0[78096];
    uint16_t f0x13110_16;
    uint8_t _pad_0x13112[54];
    uint32_t f0x13148_32;
    uint8_t _pad_0x1314c[4];
    uint64_t f0x13150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf5360_40) == 78168, "");

struct s_141bf4c70_0;
struct s_140aede00_36;
struct s_141bf4ff0_1;
struct s_141bf52d0_0;
struct s_141bf5360_0;
struct s_14198d4a0_0;

void sub_141bf4c70(struct s_141bf4c70_0 *a1, int32_t a2);
void sub_141bf4ff0(struct s_141bf4ff0_0 *a1, struct s_141bf4ff0_1 *a2, uint64_t a3, uint64_t a4);
void sub_141bf52d0(struct s_141bf52d0_0 *a1);
void sub_141bf5360(struct s_141bf5360_0 *a1, struct s_141bf5360_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
