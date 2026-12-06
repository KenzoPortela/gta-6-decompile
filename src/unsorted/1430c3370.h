#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c3370_32 s_140066da0_32
#define s_1430c3370_33 s_140001440_34

struct s_1430c3370_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c3370_0) == 24, "");
struct s_1430c3370_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c3370_1) == 17, "");
struct s_1430c3370_34 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c3370_34) == 57, "");

struct s_1430c3370_0;
struct s_1430c3370_1;

uint64_t sub_1430c3370(struct s_1430c3370_0 *a1, struct s_1430c3370_1 *a2);

#ifdef __cplusplus
}
#endif
