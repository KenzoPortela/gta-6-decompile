#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c95f70_16 s_1403cca10_1
#define s_143c95f70_32 s_140001440_32

struct s_143c95f70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c95f70_0) == 16, "");

struct s_143c95f70_0;
struct s_1403cca10_1;

struct s_143c95f70_16 *sub_143c95f70(struct s_143c95f70_0 *a1);

#ifdef __cplusplus
}
#endif
