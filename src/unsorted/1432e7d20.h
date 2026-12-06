#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401bd1f0_0 s_140008d40_0

struct s_1432e7d60_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e7d60_1) == 144, "");

struct s_140008d40_0;
struct s_1432e7d60_1;

struct s_1401bd1f0_0 *sub_1432e7d20(void);
void sub_1432e7d50(uint64_t a1, struct s_1401bd1f0_0 *a2);
uint64_t sub_1432e7d60(uint64_t a1, struct s_1432e7d60_1 *a2);
struct s_1401bd1f0_0 *sub_1432e7f10(struct s_1401bd1f0_0 *a1);

#ifdef __cplusplus
}
#endif
