#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14461b420_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14461b420_32) == 40, "");
struct s_14461b420_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14461b420_33) == 16, "");

extern uint8_t g_149e38ec0[];
extern uint32_t g_149e38ec8;
extern uint32_t g_149e38ed0;

int32_t sub_14461b420(void);

#ifdef __cplusplus
}
#endif
