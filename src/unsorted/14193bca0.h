#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193bca0_1 s_1400016d0_33
#define s_14193bd20_1 s_1400016d0_33
#define s_14193be60_32 s_140ca9010_0
#define s_14193be60_34 s_14019bd50_33
#define s_14193be60_38 s_14010e990_37

struct s_14193be60_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193be60_35) == 48, "");
struct s_14193be60_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193be60_36) == 40, "");
struct s_14193be60_37 {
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
_Static_assert(sizeof(struct s_14193be60_37) == 156, "");
#define s_14193be60_33 class_146208640
#define s_14193bca0_0 class_1463708a0
#define s_14193bd20_0 class_1463708a0

#define s_14193bca0_0 class_1463708a0
struct class_1463708a0;
struct s_1400016d0_33;
#define s_14193bd20_0 class_1463708a0
struct class_1463708a0;
struct s_1400016d0_33;

void sub_14193bca0(struct s_14193bca0_0 *a1, struct s_14193bca0_1 *a2);
void sub_14193bd20(struct s_14193bd20_0 *a1, struct s_14193bd20_1 *a2);
int8_t sub_14193be60(uint32_t a1);

#ifdef __cplusplus
}
#endif
