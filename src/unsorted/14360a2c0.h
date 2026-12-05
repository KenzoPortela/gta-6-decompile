#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14360a2c0_32 s_1400016d0_33
#define s_14360a2c0_2 s_14002dec0_36
#define s_14360a2c0_36 s_1402d7080_32
#define s_14360a2c0_39 s_140001440_34
#define s_14360a2c0_40 s_140004ce0_1
#define s_14360a2c0_41 s_14003aff0_32
#define s_14360a2c0_42 s_1401655b0_33

struct s_14360a2c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360a2c0_33) == 32, "");
struct s_14360a2c0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360a2c0_34) == 40, "");
struct s_14360a2c0_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360a2c0_35) == 48, "");
struct s_14360a2c0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360a2c0_37) == 40, "");
struct s_14360a2c0_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360a2c0_38) == 48, "");

struct s_14002dec0_36;

void *class_146479a90__vf1(uint64_t a1, void *a2, struct s_14360a2c0_2 *a3);

#ifdef __cplusplus
}
#endif
