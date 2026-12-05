#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bf0b40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[252];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf0b40_32) == 264, "");

void sub_145bf0b40(uint32_t a1);
void sub_145bf0e60(uint32_t a1);
void sub_145bf0ec0(void);

#ifdef __cplusplus
}
#endif
