#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442c01b0_1 s_14002dec0_36
#define s_1442c01b0_38 s_1414a3c10_33
#define s_1442c01b0_39 s_140003fc0_36
#define s_1442c01b0_40 s_140001440_34
#define s_1442c03b0_1 s_140085df0_32
#define s_1442c03b0_2 s_140051d40_34
#define s_141c22080_1 s_1400016d0_33

struct s_1442c01b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c01b0_32) == 32, "");
struct s_1442c01b0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c01b0_33) == 40, "");
struct s_1442c01b0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c01b0_34) == 40, "");
struct s_1442c01b0_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c01b0_35) == 48, "");
struct s_1442c01b0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c01b0_36) == 72, "");
struct s_1442c01b0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c01b0_37) == 48, "");

struct s_1400016d0_33;
struct s_14002dec0_36;
struct s_140085df0_32;
struct s_140051d40_34;

uint64_t class_1465d7ed0__vf1(uint64_t a1, struct s_1442c01b0_1 *a2);
int8_t sub_1442c03b0(struct s_141c22080_1 *a1, struct s_1442c03b0_1 *a2, struct s_1442c03b0_2 *a3);

#ifdef __cplusplus
}
#endif
