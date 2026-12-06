#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a95ea0_32 s_14056f5c0_33

struct s_142a95ea0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a95ea0_1) == 44, "");
struct s_142a95f60_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a95f60_0) == 88, "");

struct s_142a95ea0_1;
struct s_142a95f60_0;

struct s_142a95f60_0 *sub_142a95e60(void);
void sub_142a95e90(uint64_t a1, struct s_142a95f60_0 *a2);
void sub_142a95ea0(uint64_t a1, struct s_142a95ea0_1 *a2);
struct s_142a95f60_0 *sub_142a95f60(struct s_142a95f60_0 *a1);

#ifdef __cplusplus
}
#endif
