#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1459e0e70_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459e0e70_0) == 88, "");

struct s_1459e0e70_0;

extern uint64_t g_149a46d80;
extern uint32_t g_149a46d88;
extern uint32_t g_149a46d94;

void sub_1459e0db0(void);
struct s_1459e0e70_0 *sub_1459e0e70(struct s_1459e0e70_0 *a1);

#ifdef __cplusplus
}
#endif
