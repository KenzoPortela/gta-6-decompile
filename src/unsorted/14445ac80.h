#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14445acd0_0 s_14445ac90_0
#define s_14445acd0_1 s_140150b70_32

struct s_14445ac90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445ac90_0) == 40, "");

struct s_14445ac90_0;
struct s_14445ac90_0;
struct s_140150b70_32;

void sub_14445ac80(struct s_14445ac90_0 *a1);
void sub_14445ac90(struct s_14445ac90_0 *a1);
void sub_14445acd0(struct s_14445acd0_0 *a1, struct s_14445acd0_1 *a2);

#ifdef __cplusplus
}
#endif
