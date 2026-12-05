#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fafd40_32 s_14012eab0_32
#define s_141fafd40_34 s_140096250_33

struct s_141fafd40_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[120];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fafd40_33) == 160, "");
#define s_141fafd40_0 class_1462f8a10

struct class_1462f8a10;

int32_t sub_141fafd40(struct class_1462f8a10 *a1);

#ifdef __cplusplus
}
#endif
