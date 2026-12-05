#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e8bc0_32 s_1439892f0_33

struct s_1451e8bc0_0 {
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[628];
    uint32_t f0x408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e8bc0_0) == 1036, "");

struct s_1451e8bc0_0;

void sub_1451e8bc0(struct s_1451e8bc0_0 *a1);

#ifdef __cplusplus
}
#endif
