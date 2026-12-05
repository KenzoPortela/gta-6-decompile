#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14405b700_32 s_140057970_32
#define s_14405b770_32 s_140057970_32
#define s_14405b7e0_33 s_140005030_32

struct s_14405b7e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405b7e0_32) == 18, "");

extern const uint8_t g_1467621a4[];
extern uint64_t g_149e2db68;
extern uint8_t g_149e2db70[];
extern uint64_t g_149e2db80;
extern uint8_t g_149e2db88[];

void *sub_14405b700(uint32_t a1);
uint64_t sub_14405b770(uint32_t a1);
__regs_t sub_14405b7e0(uint32_t a1, uint32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
