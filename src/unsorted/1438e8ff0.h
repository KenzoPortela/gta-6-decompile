#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e8ff0_0 s_140308c10_34
#define s_1438e8ff0_32 s_1438e8ff0_16

struct s_1438e8ff0_16 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e8ff0_16) == 36, "");

struct s_140308c10_34;

void sub_1438e8ff0(struct s_1438e8ff0_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
