#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bc5030_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[320];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bc5030_32) == 344, "");

extern uint32_t g_14ab7f540;
extern uint8_t g_14ab7f547;

void *sub_145bc5030(void *a1);
void sub_145bc50d0(void);

#ifdef __cplusplus
}
#endif
