#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ef0c10_0 s_14056f380_0

struct s_142ef0c10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef0c10_32) == 24, "");

struct s_14056f380_0;

uint64_t sub_142ef0c10(struct s_142ef0c10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
