#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454c85d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c85d0_32) == 64, "");

struct class_1461f7650;

extern uint32_t g_14712928c;

void sub_1454c85d0(struct class_1461f7650 *a1);

#ifdef __cplusplus
}
#endif
