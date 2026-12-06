#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442f8960_1 s_14002dec0_36
#define s_1442f8960_32 s_140001440_32
#define s_1442f8960_36 s_1402d7080_32
#define s_1442f8960_39 s_140001440_34
#define s_1442f8960_40 s_140217690_32
#define s_1442f8960_42 s_140007340_32

struct s_1442f8960_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f8960_33) == 32, "");
struct s_1442f8960_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f8960_34) == 40, "");
struct s_1442f8960_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f8960_35) == 48, "");
struct s_1442f8960_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f8960_37) == 40, "");
struct s_1442f8960_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f8960_38) == 48, "");
struct s_1442f8960_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f8960_41) == 16, "");

struct s_14002dec0_36;

uint64_t class_1465d5180__vf1(uint64_t a1, struct s_1442f8960_1 *a2);

#ifdef __cplusplus
}
#endif
