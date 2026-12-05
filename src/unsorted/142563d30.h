#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142563d30_33 s_1400016d0_33
#define s_142563d30_36 s_1403979d0_38
#define s_142563d30_38 s_14003aff0_32
#define s_142563d30_39 s_1400b1780_35
#define s_142563d30_40 s_140064f50_34

struct s_142563d30_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142563d30_0) == 24, "");
struct s_142563d30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[84];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[688];
    uint16_t f0x330_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142563d30_32) == 818, "");
struct s_142563d30_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142563d30_34) == 48, "");
struct s_142563d30_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142563d30_35) == 282, "");
struct s_142563d30_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142563d30_37) == 48, "");

struct s_142563d30_0;

int8_t sub_142563d30(struct s_142563d30_0 *a1);

#ifdef __cplusplus
}
#endif
