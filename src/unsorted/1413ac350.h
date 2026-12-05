#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413ac350_32 s_140d72bf0_35

struct s_1413ac350_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac350_0) == 48, "");

struct s_1413ac350_0;

void sub_1413ac350(struct s_1413ac350_0 *a1);

#ifdef __cplusplus
}
#endif
