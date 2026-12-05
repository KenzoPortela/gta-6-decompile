#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433ea7d0_1 s_141539050_1
#define s_141539050_1 s_140003fc0_0

struct s_1433ea7d0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433ea7d0_0) == 24, "");
struct s_1433ea7d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433ea7d0_32) == 80, "");

struct s_1433ea7d0_0;
struct s_140003fc0_0;

int32_t sub_1433ea7d0(struct s_1433ea7d0_0 *a1, struct s_1433ea7d0_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
