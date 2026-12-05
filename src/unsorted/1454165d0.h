#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454165d0_1 s_1408f87b0_35
#define s_1454165d0_32 s_14095c9d0_1

struct s_1454165d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t f0x47_8;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454165d0_0) == 104, "");

struct s_1454165d0_0;
struct s_1408f87b0_35;

struct s_1454165d0_0 *sub_1454165d0(struct s_1454165d0_0 *a1, struct s_1454165d0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
