#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141973b40_1 s_14002dec0_36
#define s_141973b40_2 s_1400beae0_2
#define s_141973b40_32 s_140001440_32
#define s_141973b40_37 s_1402137d0_37

struct s_141973b40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973b40_33) == 32, "");
struct s_141973b40_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973b40_34) == 40, "");
struct s_141973b40_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973b40_35) == 48, "");
struct s_141973b40_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973b40_36) == 48, "");
struct s_141973b40_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1912];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973b40_38) == 1928, "");
struct s_141973b40_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141973b40_39) == 81, "");

struct s_14002dec0_36;
struct s_1400beae0_2;

int32_t class_1465d56b0__vf1(uint64_t a1, struct s_141973b40_1 *a2, struct s_141973b40_2 *a3);
int32_t sub_141973c80(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
