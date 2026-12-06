#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14302b980_16 s_1415a1790_32
#define s_14302b980_32 s_140001440_32

struct s_14302b980_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302b980_0) == 16, "");

struct s_14302b980_0;
struct s_1415a1790_32;

struct s_14302b980_16 *sub_14302b980(struct s_14302b980_0 *a1);

#ifdef __cplusplus
}
#endif
