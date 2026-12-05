#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144939540_0 s_14036ec40_0
#define s_144939540_32 s_14039dc10_41
#define s_144939540_33 s_14001de10_33

struct s_144939540_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144939540_1) == 15160, "");

struct class_146697800;
struct s_144939540_1;

void sub_144939540(struct class_146697800 *a1, struct s_144939540_1 *a2);

#ifdef __cplusplus
}
#endif
