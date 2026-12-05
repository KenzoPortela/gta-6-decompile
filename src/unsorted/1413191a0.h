#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413191a0_1 s_140007210_32
#define s_1413191a0_32 s_14001b020_1
#define s_1413191f0_32 s_140001440_32

struct s_1413191a0_0 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413191a0_0) == 2352, "");

struct s_1413191a0_0;
struct s_140007210_32;

void sub_1413191a0(struct s_1413191a0_0 *a1, struct s_1413191a0_1 *a2);
int32_t sub_1413191f0(uint64_t a1);

#ifdef __cplusplus
}
#endif
