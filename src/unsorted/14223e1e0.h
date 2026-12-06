#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14223e210_33 s_14223d9c0_32
#define s_14501bc50_0 s_1407ccb90_0
#define s_1407ccb90_0 s_140250010_38

struct s_14223e210_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223e210_0) == 16, "");
struct s_14223e210_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223e210_32) == 12, "");

struct s_14223e210_0;
struct s_140250010_38;

void sub_14223e1e0(struct s_14501bc50_0 *a1, uint32_t a2);
void *sub_14223e210(struct s_14223e210_0 *a1);

#ifdef __cplusplus
}
#endif
