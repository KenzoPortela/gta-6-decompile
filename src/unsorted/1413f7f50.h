#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f8030_34 s_1400016d0_33
#define s_1413f7f50_32 s_140007210_32
#define s_1413f7f50_33 s_140291880_0
#define s_1413f8030_0 s_1413f7f50_33
#define s_1413f7f50_34 s_140082570_33
#define s_1413f8030_32 s_140001000_32
#define s_1413f8030_33 s_1402eb9d0_33
#define s_1413f8030_35 s_140001440_32

struct s_1413f8030_36 {
    uint8_t _pad_0x0[3712];
    uint64_t f0xe80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8030_36) == 3720, "");

struct s_140291880_0;

int8_t sub_1413f7f50(uint32_t a1, uint8_t a2);
int32_t sub_1413f8030(struct s_1413f8030_0 *a1);

#ifdef __cplusplus
}
#endif
