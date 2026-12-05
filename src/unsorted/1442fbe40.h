#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442fbe40_39 s_1400016d0_33
#define s_1442fbe40_42 s_1400016d0_33
#define s_1442fbe40_38 s_14008e810_0
#define s_1442fbe40_44 s_1402ee3f0_37
#define s_1442fbe40_1 s_14002dec0_36
#define s_1442fbe40_35 s_141ae9bb0_34
#define s_1442fbe40_40 s_1402d7080_32
#define s_1442fbe40_41 s_140001440_34

struct s_1442fbe40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fbe40_32) == 32, "");
struct s_1442fbe40_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fbe40_33) == 40, "");
struct s_1442fbe40_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fbe40_34) == 48, "");
struct s_1442fbe40_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fbe40_36) == 40, "");
struct s_1442fbe40_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fbe40_37) == 48, "");
struct s_1442fbe40_43 {
    uint8_t _pad_0x0[370];
    uint8_t f0x172_8;
    uint8_t _pad_0x173[5369];
    uint32_t f0x166c_32;
    uint8_t _pad_0x1670[128];
    uint32_t f0x16f0_32;
    uint8_t _pad_0x16f4[19660];
    uint64_t f0x63c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fbe40_43) == 25544, "");

struct s_14002dec0_36;

void class_1465d4ea0__vf1(uint64_t a1, struct s_1442fbe40_1 *a2);

#ifdef __cplusplus
}
#endif
