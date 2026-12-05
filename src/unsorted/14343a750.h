#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14343a750_0 s_1400016d0_33
#define s_14343a750_32 s_1401148f0_33
#define s_14343a890_32 s_140001440_32
#define s_14343a890_33 s_14003a110_32

struct s_14343a890_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14343a890_0) == 24, "");

struct s_1400016d0_33;
struct s_14343a890_0;

__regs_t sub_14343a750(struct s_14343a750_0 *a1, uint128_t a2);
void sub_14343a890(struct s_14343a890_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
