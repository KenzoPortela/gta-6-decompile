#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143989710_32 s_140001440_32

struct s_143989710_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143989710_0) == 36, "");

struct s_143989710_0;
struct s_143cafdf0_0;

struct s_143cafdf0_0 *sub_143989710(struct s_143989710_0 *a1);

#ifdef __cplusplus
}
#endif
