#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e7bc20_32 s_1400095a0_32

struct s_142e7bc20_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7bc20_0) == 18, "");

struct s_142e7bc20_0;

uint64_t sub_142e7bc10(struct s_142e7bc20_0 *a1);
uint64_t sub_142e7bc20(struct s_142e7bc20_0 *a1);

#ifdef __cplusplus
}
#endif
