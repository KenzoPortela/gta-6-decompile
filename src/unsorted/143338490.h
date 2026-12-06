#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433384d0_32 s_1433368b0_32

struct s_1433384d0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433384d0_1) == 32, "");
struct s_143338570_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[1];
    uint16_t f0x6_16;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143338570_0) == 9, "");

struct s_1433384d0_1;
struct s_143338570_0;

struct s_143338570_0 *sub_143338490(void);
void sub_1433384c0(uint64_t a1, struct s_143338570_0 *a2);
void sub_1433384d0(uint64_t a1, struct s_1433384d0_1 *a2);
struct s_143338570_0 *sub_143338570(struct s_143338570_0 *a1);

#ifdef __cplusplus
}
#endif
