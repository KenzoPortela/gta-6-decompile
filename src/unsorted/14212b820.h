#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212b820_33 s_1400189b0_35
#define s_1402a36e0_0 s_140015390_0

struct s_14212b820_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212b820_1) == 88, "");
struct s_14212b820_32 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[24];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212b820_32) == 500, "");

struct s_140015390_0;
struct s_14212b820_1;

void sub_14212b820(struct s_1402a36e0_0 *a1, struct s_14212b820_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
