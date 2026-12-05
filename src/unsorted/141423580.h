#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141423580_0 s_1400016d0_33

struct s_141423580_32 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423580_32) == 488, "");
struct s_1414235c0_0 {
    uint8_t _pad_0x0[2232];
    uint32_t f0x8b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414235c0_0) == 2236, "");

struct s_1400016d0_33;
struct s_1414235c0_0;

void sub_141423580(struct s_141423580_0 *a1, void *a2);
int32_t sub_1414235c0(struct s_1414235c0_0 *a1);

#ifdef __cplusplus
}
#endif
