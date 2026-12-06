#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1436493c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436493c0_0) == 72, "");
struct s_143649460_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143649460_0) == 81, "");

struct s_1436493c0_0;
struct s_143649460_0;

struct s_143649460_0 *sub_143649370(void);
void sub_1436493a0(uint64_t a1, struct s_143649460_0 *a2);
void sub_1436493b0(uint64_t a1, struct s_1436493c0_0 *a2);
void sub_1436493c0(struct s_1436493c0_0 *a1);
struct s_143649460_0 *sub_143649460(struct s_143649460_0 *a1);

#ifdef __cplusplus
}
#endif
