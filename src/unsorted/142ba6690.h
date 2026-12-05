#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ba6690_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba6690_1) == 80, "");

struct s_142ba6690_1;

extern const uint8_t g_14668c380[];

void sub_142ba6690(void *a1, struct s_142ba6690_1 *a2);

#ifdef __cplusplus
}
#endif
