#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b79390_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b79390_0) == 12, "");
struct s_141b79390_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2048];
    uint16_t f0x822_16;
    uint8_t _pad_0x824[1024];
    uint16_t f0xc24_16;
    uint8_t _pad_0xc26[2];
    uint64_t f0xc28_64;
    uint8_t f0xc30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b79390_32) == 3121, "");
struct s_141b79390_33 {
    uint8_t _pad_0x0[3112];
    uint64_t f0xc28_64;
    uint8_t f0xc30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b79390_33) == 3121, "");

struct s_141b79390_0;

void sub_141b79390(struct s_141b79390_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
