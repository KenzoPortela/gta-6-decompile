#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d6d530_32 s_141c84dc0_1
#define s_141d6d3b0_0 s_14007c4d0_32

struct s_141d6d530_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d6d530_0) == 64, "");

struct s_14007c4d0_32;
struct s_141d6d530_0;

extern uint8_t g_1498b2c68[];
extern uint8_t g_1498b2c88[];

int32_t sub_141d6d3b0(struct s_141d6d3b0_0 *a1);
int8_t sub_141d6d530(struct s_141d6d530_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
