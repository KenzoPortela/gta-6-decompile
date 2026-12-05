#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b92060_1 s_140302130_0
#define s_143b92060_32 s_140302130_0

struct s_143b92060_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b92060_0) == 248, "");

struct s_143b92060_0;
struct s_140302130_0;

extern uint32_t g_149e4462c;
extern uint32_t g_149e44630;

uint64_t sub_143b92060(struct s_143b92060_0 *a1, struct s_143b92060_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
