#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144061230_32 s_14004bc60_32
#define s_144060fc0_36 s_141d275c0_0
#define s_144060d80_1 s_140001550_33
#define s_144060d80_32 s_140001550_32
#define s_144060d80_33 s_140026970_2
#define s_144060d80_35 s_1400c87d0_33
#define s_144060d80_36 s_140001550_33
#define s_144060d80_37 s_140001550_33
#define s_144060d80_39 s_1400c87d0_33
#define s_144060fc0_32 s_140001550_32
#define s_144060fc0_33 s_140026970_2
#define s_144060fc0_34 s_1409df9d0_34

struct s_144060d80_34 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144060d80_34) == 4704, "");
struct s_144060fc0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144060fc0_1) == 100, "");
struct s_144060fc0_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144060fc0_35) == 56, "");
struct s_144061400_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144061400_0) == 48, "");
struct s_144061410_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144061410_0) == 56, "");
#define s_144060fc0_37 class_14659e730
#define s_144061230_2 class_14659e730
#define s_144060d80_38 class_14659e760
#define s_144060fc0_38 class_14659e760

struct class_14659e760;
struct s_140001550_33;
struct s_144060fc0_1;
#define s_144061230_2 class_14659e730
struct class_14659e730;
struct s_144061400_0;
struct s_144061410_0;

void *sub_144061230(void *a1, void *a2, struct s_144061230_2 *a3);
struct s_144061400_0 *sub_144061400(struct s_144061400_0 *a1);
void *sub_144061410(struct s_144061410_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
