#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14139c5c0_34 s_1400016d0_33
#define s_14139c420_0 s_140d24b70_0
#define s_14139c5c0_32 s_140001440_32
#define s_14139c5c0_35 s_140001440_34
#define s_14139c5c0_36 s_1400019e0_34

struct s_14139c420_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c420_32) == 64, "");
struct s_14139c5c0_33 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c5c0_33) == 80, "");
#define s_14139c420_1 class_1464de9c0

struct s_140d24b70_0;
#define s_14139c420_1 class_1464de9c0
struct class_1464de9c0;

void sub_14139c420(struct s_14139c420_0 *a1, struct s_14139c420_1 *a2);
void sub_14139c5c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
