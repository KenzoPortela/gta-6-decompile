#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422ad6d0_34 s_140001830_35
#define s_1422ad6d0_35 s_140150ab0_32
#define s_1422ad6d0_36 s_140150ab0_32
#define s_1422ad6d0_37 s_140014c60_34

struct s_1422ad6d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ad6d0_32) == 32, "");
struct s_1422ad6d0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ad6d0_33) == 41, "");
struct s_1422ad6d0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ad6d0_38) == 24, "");
#define s_1422ad6d0_0 class_1461a4d30

struct class_1461a4d30;

struct class_1461a4d30 *sub_1422ad6d0(struct class_1461a4d30 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
