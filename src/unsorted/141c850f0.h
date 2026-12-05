#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c850f0_0 s_140238170_32
#define s_141c85c70_0 s_140238170_32
#define s_141c850f0_32 s_140238170_36
#define s_141c85c70_32 s_140238170_36

struct s_141c850f0_1 {
    uint8_t _pad_0x0[300];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
    uint8_t _pad_0x138[4];
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c850f0_1) == 328, "");

struct s_140238170_32;
struct s_141c850f0_1;
struct s_140238170_32;

void sub_141c850f0(struct s_141c850f0_0 *a1, struct s_141c850f0_1 *a2, uint8_t a3);
void sub_141c85c70(struct s_141c85c70_0 *a1);

#ifdef __cplusplus
}
#endif
