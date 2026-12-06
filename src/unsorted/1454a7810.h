#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454a7810_32 s_1407645f0_33
#define s_1454a7810_33 s_1407645f0_33

struct s_1454a7810_0 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[16];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[104];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[16];
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint64_t f0x280_64;
    uint8_t _pad_0x288[32];
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a7810_0) == 696, "");

struct s_1454a7810_0;

void sub_1454a7810(struct s_1454a7810_0 *a1);

#ifdef __cplusplus
}
#endif
