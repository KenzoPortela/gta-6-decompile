#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454a4610_32 s_140095400_0

struct s_1454a4610_0 {
    uint8_t _pad_0x0[16384];
    uint32_t f0x4000_32;
    uint8_t _pad_0x4004[12];
    uint64_t f0x4010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a4610_0) == 16408, "");

struct s_1454a4610_0;

void sub_1454a4610(struct s_1454a4610_0 *a1, void *a2, int32_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
