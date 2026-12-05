#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b65c40_1 s_140071fe0_1

struct s_143b65c40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b65c40_0) == 32, "");

struct s_143b65c40_0;
struct s_140071fe0_1;

int32_t sub_143b65c40(struct s_143b65c40_0 *a1, struct s_143b65c40_1 *a2);

#ifdef __cplusplus
}
#endif
