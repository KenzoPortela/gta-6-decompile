#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ce4bf0_1 s_1400095e0_35
#define s_143ce4c30_32 s_143ce4b40_32
#define s_140aeb590_16 s_1406b19e0_16

struct s_143ce4c30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce4c30_0) == 16, "");

struct s_1406b19e0_16;
struct s_1400095e0_35;
struct s_143ce4c30_0;

struct s_140aeb590_16 *sub_143ce4bf0(uint64_t a1, struct s_143ce4bf0_1 *a2, uint32_t a3);
struct s_140aeb590_16 *sub_143ce4c30(struct s_143ce4c30_0 *a1);

#ifdef __cplusplus
}
#endif
