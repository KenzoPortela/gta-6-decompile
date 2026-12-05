#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143609c40_2 s_14002dec0_36
#define s_143609c40_35 s_1402d7080_32
#define s_143609c40_38 s_140001440_34
#define s_143609c40_40 s_14004a9e0_33

struct s_143609c40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143609c40_32) == 32, "");
struct s_143609c40_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143609c40_33) == 40, "");
struct s_143609c40_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143609c40_34) == 48, "");
struct s_143609c40_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143609c40_36) == 40, "");
struct s_143609c40_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143609c40_37) == 48, "");
struct s_143609c40_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143609c40_39) == 52, "");

struct s_14002dec0_36;

void *class_146479bd0__vf1(uint64_t a1, void *a2, struct s_143609c40_2 *a3);

#ifdef __cplusplus
}
#endif
