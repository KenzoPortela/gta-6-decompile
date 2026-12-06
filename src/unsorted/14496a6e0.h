#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496a6e0_0 s_140001140_32
#define s_14496a7a0_32 s_140004ce0_1

struct s_14496a7a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496a7a0_0) == 16, "");

struct s_140001140_32;
struct s_14496a7a0_0;

int32_t sub_14496a6e0(struct s_14496a6e0_0 *a1, uint32_t a2);
int8_t sub_14496a7a0(struct s_14496a7a0_0 *a1);

#ifdef __cplusplus
}
#endif
