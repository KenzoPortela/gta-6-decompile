#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a65a0_0 s_1400f1680_0
#define s_1458a65a0_33 s_1458a65a0_32

struct s_1458a6510_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a6510_2) == 40, "");
struct s_1458a6510_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a6510_32) == 24, "");
struct s_1458a65a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a65a0_32) == 48, "");

struct s_1458a6510_2;
struct s_1400f1680_0;

uint64_t sub_1458a6510(void *a1, uint32_t a2, struct s_1458a6510_2 *a3);
void *sub_1458a65a0(struct s_1458a65a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
