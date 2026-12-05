#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d25530_32 s_140052c00_37

struct s_145d25530_0 {
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64;
    uint8_t _pad_0x358[56];
    uint32_t f0x390_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d25530_0) == 916, "");

struct s_145d25530_0;

int8_t sub_145d25530(struct s_145d25530_0 *a1);

#ifdef __cplusplus
}
#endif
