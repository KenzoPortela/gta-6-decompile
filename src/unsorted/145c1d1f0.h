#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c1da90_0 s_140268300_33

struct s_145c1d1f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[236];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c1d1f0_0) == 304, "");

struct s_145c1d1f0_0;
struct s_140268300_33;

extern uint32_t g_147c33f8c;
extern uint32_t g_147c33fa4;
extern uint32_t g_147c33fbc;
extern uint32_t g_147c33fd4;
extern uint32_t g_147c33fec;
extern uint32_t g_147c34004;
extern uint32_t g_147c3401c;

int32_t sub_145c1d1f0(struct s_145c1d1f0_0 *a1, void *a2, uint8_t a3);
struct s_145c1da90_0 *sub_145c1da90(struct s_145c1da90_0 *a1, float a2, float a3, float a4, uint32_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
