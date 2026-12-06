#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439889d0_32 s_140001440_32
#define s_143988a10_0 s_140007210_32
#define s_143988a10_32 s_140001550_32
#define s_143988a10_33 s_140001550_33
#define s_143988a10_34 s_1400019e0_34

struct s_1439889d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439889d0_0) == 16, "");

struct s_1439889d0_0;
struct s_140007210_32;

int8_t sub_1439889d0(struct s_1439889d0_0 *a1);
void sub_143988a10(struct s_143988a10_0 *a1);

#ifdef __cplusplus
}
#endif
