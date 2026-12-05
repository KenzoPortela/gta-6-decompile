#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f2540_0 s_142eac250_33
#define s_1440f2560_1 s_140001440_32

struct s_1440f2560_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[364];
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f2560_0) == 384, "");

struct s_142eac250_33;
struct s_1440f2560_0;
struct s_140001440_32;

void sub_1440f2540(struct s_1440f2540_0 *a1, struct s_1440f2560_1 *a2, uint32_t a3);
void sub_1440f2560(struct s_1440f2560_0 *a1, struct s_1440f2560_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
