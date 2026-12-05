#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419031f0_32 s_14016be00_32

struct s_1419031b0_0 {
    uint8_t _pad_0x0[116];
    uint64_t f0x74_64;
    uint8_t _pad_0x7c[40];
    uint64_t f0xa4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419031b0_0) == 172, "");
struct s_1419031f0_0 {
    uint8_t _pad_0x0[108];
    uint64_t f0x6c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419031f0_0) == 116, "");

struct s_1419031b0_0;
struct s_1419031f0_0;

extern uint8_t g_149dc62f8[];
extern uint64_t g_149dc6310;

void sub_1419031b0(struct s_1419031b0_0 *a1);
void sub_1419031f0(struct s_1419031f0_0 *a1);

#ifdef __cplusplus
}
#endif
