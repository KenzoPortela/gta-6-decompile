#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142350430_0 {
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[2];
    uint16_t f0x1fa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142350430_0) == 508, "");

struct class_1461a9ca0;
struct s_142350430_0;

struct class_1461a9ca0 *sub_142350430(struct s_142350430_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
