#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14360eae0_1 s_14002dec0_36
#define s_14360eae0_2 s_140003730_35
#define s_14360eae0_36 s_1400065c0_32
#define s_14360eae0_40 s_140003fc0_36

struct s_14360eae0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360eae0_32) == 32, "");
struct s_14360eae0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360eae0_33) == 40, "");
struct s_14360eae0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360eae0_34) == 40, "");
struct s_14360eae0_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360eae0_35) == 48, "");
struct s_14360eae0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360eae0_37) == 48, "");
struct s_14360eae0_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360eae0_38) == 48, "");
struct s_14360eae0_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360eae0_39) == 24, "");

struct s_14002dec0_36;
struct s_140003730_35;

int32_t class_146477d00__vf1_off1(void *a1, struct s_14360eae0_1 *a2, struct s_14360eae0_2 *a3);

#ifdef __cplusplus
}
#endif
