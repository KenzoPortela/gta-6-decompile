#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6e530_1 s_1400704c0_1

struct s_1442be540_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442be540_0) == 32, "");

struct s_1442be540_0;
struct s_1400704c0_1;

int8_t sub_1442be540(struct s_1442be540_0 *a1, struct s_144e6e530_1 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
