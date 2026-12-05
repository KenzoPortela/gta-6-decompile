#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431f72b0_0 s_140030170_0
#define s_1431f72b0_32 s_140426330_38

struct s_1431f72b0_33 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[18];
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f72b0_33) == 259, "");

struct s_140030170_0;

uint64_t sub_1431f72b0(struct s_1431f72b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
