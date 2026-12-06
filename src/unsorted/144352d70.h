#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144352dc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144352dc0_0) == 52, "");
struct s_144352e40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144352e40_0) == 52, "");

struct s_144352dc0_0;
struct s_144352e40_0;

struct s_144352e40_0 *sub_144352d70(void);
void sub_144352da0(uint64_t a1, struct s_144352e40_0 *a2);
void sub_144352db0(uint64_t a1, struct s_144352dc0_0 *a2);
void sub_144352dc0(struct s_144352dc0_0 *a1);
struct s_144352e40_0 *sub_144352e40(struct s_144352e40_0 *a1);

#ifdef __cplusplus
}
#endif
