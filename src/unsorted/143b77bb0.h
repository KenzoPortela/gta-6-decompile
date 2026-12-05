#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b77c50_32 s_140026830_32

struct s_143b77bb0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b77bb0_0) == 48, "");
struct s_143b77d20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b77d20_0) == 52, "");

struct s_143b77bb0_0;
struct s_143b77d20_0;

int8_t sub_143b77bb0(struct s_143b77bb0_0 *a1);
uint64_t sub_143b77c50(uint32_t a1);
int8_t sub_143b77d20(struct s_143b77d20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
