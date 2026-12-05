#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456d8b30_0 s_1407a8d60_0

struct s_1456d8b30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d8b30_32) == 32, "");

struct s_1407a8d60_0;

int32_t sub_1456d8b30(struct s_1456d8b30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
