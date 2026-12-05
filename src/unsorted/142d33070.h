#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d33070_33 s_1400f25f0_32

struct s_142d33070_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[3];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d33070_0) == 32, "");
struct s_142d33070_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d33070_1) == 28, "");
struct s_142d33070_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d33070_32) == 24, "");

struct s_142d33070_0;
struct s_142d33070_1;

void sub_142d33070(struct s_142d33070_0 *a1, struct s_142d33070_1 *a2);

#ifdef __cplusplus
}
#endif
