#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d277a0_0 s_140163360_0
#define s_141d27910_32 s_1402150f0_32
#define s_141d27910_33 s_1402150f0_33

struct s_141d27910_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d27910_0) == 16, "");

struct s_140163360_0;
struct s_141d27910_0;

void sub_141d277a0(struct s_141d277a0_0 *a1, uint32_t a2, void *a3);
void sub_141d27910(struct s_141d27910_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
