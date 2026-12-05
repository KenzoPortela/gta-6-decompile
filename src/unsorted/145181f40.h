#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145181f40_0 s_142d67960_0
#define s_145182040_32 s_140082b10_33

struct s_145181f40_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145181f40_32) == 284, "");

struct s_142d67960_0;

extern uint32_t g_147c3248c;

int32_t sub_145181f40(struct s_145181f40_0 *a1);
int8_t sub_145182040(void *a1);

#ifdef __cplusplus
}
#endif
