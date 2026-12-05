#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f23bb0_32 s_140002320_36

struct s_142f23bb0_0 {
    uint8_t _pad_0x0[5152];
    uint32_t f0x1420_32;
    uint8_t _pad_0x1424[52];
    uint8_t f0x1458_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f23bb0_0) == 5209, "");

struct s_142f23bb0_0;

int8_t sub_142f23bb0(struct s_142f23bb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
