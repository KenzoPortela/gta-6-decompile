#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dc1610_0 s_141d97b50_32
#define s_141dc1700_0 s_140145b90_0

struct s_141dc1610_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc1610_32) == 40, "");
struct s_141dc1700_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc1700_32) == 28, "");

struct s_141d97b50_32;
struct s_140145b90_0;

void *sub_141dc1610(struct s_141dc1610_0 *a1);
void sub_141dc1700(struct s_141dc1700_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
