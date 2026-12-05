#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fb1eb0_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb1eb0_16) == 44, "");
struct s_141fb1f40_32 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb1f40_32) == 368, "");

struct s_141fb1eb0_16;

extern uint32_t g_14693a080;
extern uint64_t g_1478d5468;
extern uint64_t g_1478d57e0;
extern uint8_t g_1478d5810[];
extern uint8_t g_1478d5e00[];

struct s_141fb1eb0_16 *sub_141fb1eb0(uint64_t a1, void *a2);
uint64_t sub_141fb1f40(uint64_t a1, void *a2);
int32_t sub_141fb1fa0(void);

#ifdef __cplusplus
}
#endif
