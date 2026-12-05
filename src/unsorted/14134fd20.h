#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134fd20_32 s_1409f6430_1
#define s_14134fd20_33 s_1400049b0_16
#define s_14134fe40_1 s_14134fe40_0

struct s_14134fd20_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[69];
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[1];
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134fd20_0) == 133, "");
struct s_14134fe40_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134fe40_0) == 64, "");

struct s_14134fd20_0;
struct s_14134fe40_0;
struct s_14134fe40_0;

extern uint8_t g_14ab5d1e8[];
extern uint64_t g_14ab5d1f0;

int8_t sub_14134fd20(struct s_14134fd20_0 *a1);
void sub_14134fe40(struct s_14134fe40_0 *a1, struct s_14134fe40_1 *a2);

#ifdef __cplusplus
}
#endif
