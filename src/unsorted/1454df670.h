#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454df670_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[96];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[68];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454df670_32) == 312, "");
#define s_1454df670_0 class_14653e240

#define s_1454df670_0 class_14653e240
struct class_14653e240;

extern uint32_t g_1492e1504;

uint64_t sub_1454df670(struct s_1454df670_0 *a1);

#ifdef __cplusplus
}
#endif
