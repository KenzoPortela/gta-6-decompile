#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315bb40_0 s_140014c20_0
#define s_14315bb40_1 s_140006c10_32
#define s_14315bb40_33 s_1400856c0_33

struct s_14315bb40_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1010];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[1276];
    uint32_t f0x93c_32;
    uint64_t f0x940_64;
    uint8_t _pad_0x948[1244];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315bb40_32) == 3621, "");

struct s_140014c20_0;
struct s_140006c10_32;

void sub_14315bb40(struct s_14315bb40_0 *a1, struct s_14315bb40_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
