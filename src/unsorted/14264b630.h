#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14264b630_33 s_1400019e0_34
#define s_14264b630_34 s_14003d350_38
#define s_14264b630_35 s_1400019e0_34

struct s_14264b630_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264b630_0) == 16, "");
struct s_14264b630_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[108];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264b630_32) == 160, "");

struct s_14264b630_0;

void sub_14264b630(struct s_14264b630_0 *a1);

#ifdef __cplusplus
}
#endif
