#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e07dc0_34 s_143e07c00_34
#define s_143e07dc0_35 s_14149b9f0_36
#define s_1453d3ce0_1 s_1407c6060_32

struct s_143e07dc0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e07dc0_0) == 40, "");
struct s_143e07dc0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e07dc0_32) == 88, "");
struct s_143e07dc0_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[36];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e07dc0_33) == 216, "");

struct s_143e07dc0_0;
struct s_1407c6060_32;

int32_t sub_143e07dc0(struct s_143e07dc0_0 *a1, struct s_1453d3ce0_1 *a2);

#ifdef __cplusplus
}
#endif
