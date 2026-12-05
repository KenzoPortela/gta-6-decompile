#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a2c40_16 s_14012ffe0_33
#define s_1416a2c40_32 s_14012ffe0_33

struct s_1416a2c40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a2c40_0) == 65, "");

struct s_1416a2c40_0;
struct s_14012ffe0_33;

struct s_1416a2c40_16 *sub_1416a2c40(struct s_1416a2c40_0 *a1);

#ifdef __cplusplus
}
#endif
