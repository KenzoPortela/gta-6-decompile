#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141761630_1 s_14001cf20_0
#define s_141761630_33 s_1400019e0_34

struct s_141761750_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761750_0) == 28, "");
#define s_141761750_1 class_1463feeb0
#define s_141761630_32 class_146628a10

struct class_1463feeb0;
struct s_14001cf20_0;
struct s_141761750_0;

extern uint64_t g_14875e340;

struct s_141761750_0 *sub_141761750(struct s_141761750_0 *a1, struct class_1463feeb0 *a2);

#ifdef __cplusplus
}
#endif
