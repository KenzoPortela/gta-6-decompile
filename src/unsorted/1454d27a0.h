#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454d27a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d27a0_0) == 36, "");
struct s_1454d28b0_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint64_t f0x6_64;
    uint16_t f0xe_16;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint64_t f0x16_64;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d28b0_0) == 32, "");

struct s_1454d27a0_0;
struct s_1454d28b0_0;

void sub_1454d27a0(struct s_1454d27a0_0 *a1, void *a2, uint32_t a3);
void sub_1454d28b0(struct s_1454d28b0_0 *a1, struct s_1454d28b0_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
