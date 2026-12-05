#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144887930_1 s_1400016d0_33
#define s_144887930_32 s_14036c0e0_0

struct s_144887910_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144887910_0) == 20, "");
struct s_144887930_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144887930_0) == 16, "");

struct s_144887910_0;
struct s_144887930_0;
struct s_1400016d0_33;

void sub_144887910(struct s_144887910_0 *a1);
void sub_144887930(struct s_144887930_0 *a1, struct s_144887930_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
