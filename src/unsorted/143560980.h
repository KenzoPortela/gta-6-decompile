#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143560980_33 s_140004430_0
#define s_143560980_35 s_140006660_38
#define s_143560980_1 s_140072420_39
#define s_143560980_34 s_14002eb40_36
#define s_143560980_36 s_14001b020_1

struct s_143560980_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143560980_0) == 56, "");
struct s_143560980_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[26];
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[2];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[2];
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143560980_32) == 58, "");

struct s_143560980_0;
struct s_140072420_39;

void sub_143560980(struct s_143560980_0 *a1, struct s_143560980_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
