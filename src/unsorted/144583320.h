#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144583320_32 s_1413d84d0_32

struct s_144583320_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144583320_1) == 24, "");

struct s_144583320_1;

int8_t sub_144583320(void *a1, struct s_144583320_1 *a2);

#ifdef __cplusplus
}
#endif
