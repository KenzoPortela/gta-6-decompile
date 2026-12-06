#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b6c9d0_0 s_140070be0_32

struct s_142018aa0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018aa0_0) == 112, "");

struct s_140070be0_32;
struct s_142018aa0_0;

struct s_140b6c9d0_0 *sub_142018aa0(struct s_142018aa0_0 *a1);

#ifdef __cplusplus
}
#endif
