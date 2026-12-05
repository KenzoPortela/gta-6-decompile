#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e05610_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[212];
    uint8_t f0xdc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e05610_0) == 221, "");

struct s_142e05610_0;

void sub_142e05610(struct s_142e05610_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
