#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141885dd0_0 s_140007b80_0
#define s_141885dd0_32 s_1401338a0_32

struct s_141885e60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885e60_0) == 33, "");

struct s_140007b80_0;
struct s_141885e60_0;

void sub_141885dd0(struct s_141885dd0_0 *a1);
uint64_t sub_141885e60(struct s_141885e60_0 *a1);

#ifdef __cplusplus
}
#endif
