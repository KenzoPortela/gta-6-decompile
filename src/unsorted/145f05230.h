#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f05230_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f05230_0) == 90, "");
struct s_145f05230_2 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[1];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f05230_2) == 44, "");
struct s_145f05230_3 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f05230_3) == 42, "");

struct s_145f05230_0;
struct s_145f05230_2;
struct s_145f05230_3;

extern uint8_t g_149a54c47[];

struct s_145f05230_0 *sub_145f05230(struct s_145f05230_0 *a1, uint32_t a2, struct s_145f05230_2 *a3, struct s_145f05230_3 *a4);

#ifdef __cplusplus
}
#endif
