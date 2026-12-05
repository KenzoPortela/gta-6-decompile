#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b38820_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b38820_32) == 32, "");
struct s_145b38820_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b38820_33) == 32, "");

extern uint32_t g_147c81e88;
extern uint8_t g_147c81e8f;

void *sub_145b38820(void *a1);
void sub_145b38900(void);

#ifdef __cplusplus
}
#endif
