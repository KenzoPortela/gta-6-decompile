#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e96910_33 s_1400095e0_32
#define s_143e96910_37 s_1400095e0_32
#define s_143e96910_38 s_140073030_34

struct s_143e96910_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e96910_32) == 32, "");
struct s_143e96910_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e96910_34) == 32, "");
struct s_143e96910_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e96910_35) == 32, "");
struct s_143e96910_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e96910_36) == 32, "");
struct s_143e96910_39 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[248];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e96910_39) == 284, "");
struct s_143e96910_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e96910_40) == 16, "");

void sub_143e96910(uint64_t a1, uint32_t a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
