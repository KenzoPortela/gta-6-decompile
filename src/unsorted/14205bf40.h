#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205bf40_0 s_140013e80_0

struct s_14205bf40_32 {
    uint8_t _pad_0x0[5610];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[551];
    uint32_t f0x1818_32;
    uint8_t f0x181c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205bf40_32) == 6173, "");

struct s_140013e80_0;

void sub_14205bf40(struct s_14205bf40_0 *a1);

#ifdef __cplusplus
}
#endif
