#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145806ef0_32 s_14004cba0_33
#define s_145806ef0_33 s_14001b020_1

struct s_145806ed0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145806ed0_0) == 16, "");
struct s_145806ef0_1 {
    uint8_t _pad_0x0[1256];
    uint64_t f0x4e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145806ef0_1) == 1264, "");

struct s_145806ed0_0;
struct s_145806ef0_1;

void sub_145806ed0(struct s_145806ed0_0 *a1, uint64_t a2);
void sub_145806ef0(int32_t a1, struct s_145806ef0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
