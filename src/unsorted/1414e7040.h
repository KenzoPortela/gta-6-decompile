#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e7040_3 s_1400682f0_32

struct s_1414e7040_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7040_0) == 100, "");

struct s_1414e7040_0;
struct s_1400682f0_32;

int32_t sub_1414e7040(struct s_1414e7040_0 *a1, uint32_t a2, void *a3, struct s_1414e7040_3 *a4);

#ifdef __cplusplus
}
#endif
