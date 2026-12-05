#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b34c50_0 {
    uint8_t _pad_0x0[54];
    uint16_t f0x36_16;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b34c50_0) == 96, "");

struct s_145b34c50_0;

void sub_145b34bf0(uint32_t a1, void *a2);
void sub_145b34c50(struct s_145b34c50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
