#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1442eb8a0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442eb8a0_1) == 48, "");
#define s_1442eb800_32 class_146628a10

struct class_1465caac0;
struct s_1442eb8a0_1;

extern const uint8_t g_1465caac0[];

struct class_1465caac0 *class_1465d5b20__vf4(uint64_t a1, struct s_1442eb8a0_1 *a2);

#ifdef __cplusplus
}
#endif
