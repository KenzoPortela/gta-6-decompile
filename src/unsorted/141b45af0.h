#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b45bb0_0 s_140504830_0

struct s_141b45af0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b45af0_32) == 40, "");
struct s_141b45af0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b45af0_33) == 48, "");
struct s_141b45af0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b45af0_34) == 48, "");
struct s_141b45af0_35 {
    uint8_t _pad_0x0[1256];
    uint64_t f0x4e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b45af0_35) == 1264, "");

struct class_1465c8c90;
struct s_140504830_0;

uint64_t sub_141b45bb0(struct s_141b45bb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
