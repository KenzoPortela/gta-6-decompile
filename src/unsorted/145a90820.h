#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a90820_36 s_1400016d0_33
#define s_145a90a60_1 s_1430bdd00_1
#define s_145a90a60_32 s_1430bdd00_32
#define s_145a90820_1 s_143602290_1
#define s_145a90820_2 s_14024a040_34
#define s_145a90820_33 s_140003fc0_36
#define s_145a90820_34 s_140001440_32
#define s_145a90a30_32 s_140014c20_0
#define s_145a90a60_33 s_1400019e0_34
#define s_1450caf90_0 s_1400016d0_33

struct s_145a90820_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a90820_32) == 24, "");
struct s_145a90820_35 {
    uint8_t _pad_0x0[7704];
    uint64_t f0x1e18_64;
    uint8_t _pad_0x1e20[40];
    uint8_t f0x1e48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a90820_35) == 7753, "");
struct s_145a90a30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a90a30_0) == 57, "");

struct class_1463c9590;
struct s_1400016d0_33;
struct s_143602290_1;
struct s_14024a040_34;
struct s_145a90a30_0;
struct s_1430bdd00_1;

void class_14647a550__vf3(uint64_t a1, struct s_145a90820_1 *a2, struct s_145a90820_2 *a3);
int8_t sub_145a90a30(struct s_145a90a30_0 *a1);

#ifdef __cplusplus
}
#endif
