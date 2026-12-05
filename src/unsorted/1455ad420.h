#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455ad420_0 s_14088b4f0_0

struct s_1455ad420_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[15820];
    uint32_t f0x3de0_32;
    uint8_t _pad_0x3de4[16];
    uint32_t f0x3df4_32;
    uint32_t f0x3df8_32;
    uint8_t _pad_0x3dfc[8];
    uint32_t f0x3e04_32;
    uint8_t _pad_0x3e08[4];
    uint32_t f0x3e0c_32;
    uint8_t _pad_0x3e10[128];
    uint32_t f0x3e90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ad420_1) == 16020, "");

struct s_14088b4f0_0;
struct s_1455ad420_1;

int8_t sub_1455ad420(struct s_1455ad420_0 *a1, struct s_1455ad420_1 *a2);

#ifdef __cplusplus
}
#endif
