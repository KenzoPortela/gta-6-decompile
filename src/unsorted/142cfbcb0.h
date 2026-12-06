#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cfbcb0_33 s_14000c2f0_34
#define s_144f01450_0 s_1402112f0_0

struct s_142cfbcb0_16 {
    uint8_t _pad_0x0[4024];
    uint64_t f0xfb8_64;
    uint8_t _pad_0xfc0[696];
    uint32_t f0x1278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfbcb0_16) == 4732, "");
struct s_142cfbcb0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[3960];
    uint64_t f0xfb8_64;
    uint8_t _pad_0xfc0[696];
    uint32_t f0x1278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfbcb0_32) == 4732, "");

struct s_1402112f0_0;

void sub_142cfbcb0(struct s_144f01450_0 *a1, void *a2);
void sub_142cfbcf0(uint64_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
