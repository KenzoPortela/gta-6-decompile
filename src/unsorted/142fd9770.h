#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd9770_0 s_1400016d0_33
#define s_142fd9770_33 s_140002320_36

struct s_142fd9770_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd9770_32) == 116, "");

struct s_1400016d0_33;

uint64_t sub_142fd9770(struct s_142fd9770_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
