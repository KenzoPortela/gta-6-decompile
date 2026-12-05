#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453ea4a0_32 s_140003c30_33
#define s_1453ea4a0_33 s_140003c30_33
#define s_1453ea4a0_34 s_140003c30_33
#define s_1453ea4a0_35 s_140003c30_33
#define s_1453ea740_1 s_140007b80_0
#define s_1453ea740_36 s_14000e2a0_37

struct s_1453ea740_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ea740_32) == 32, "");
struct s_1453ea740_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ea740_33) == 16, "");
struct s_1453ea740_34 {
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ea740_34) == 1792, "");
struct s_1453ea740_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ea740_35) == 48, "");

struct class_14633ba00;
struct s_140007b80_0;

uint64_t sub_1453ea740(void *a1, struct s_1453ea740_1 *a2);

#ifdef __cplusplus
}
#endif
