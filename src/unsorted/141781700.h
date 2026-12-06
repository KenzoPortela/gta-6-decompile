#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141781700_36 s_1400016d0_33
#define s_1417817a0_1 s_140013e80_0
#define s_141781700_1 s_1402529b0_3
#define s_1417817a0_32 s_14061c510_32
#define s_1417817a0_33 s_14061c510_35
#define s_141781700_34 s_140001550_33
#define s_141781700_35 s_140014250_35
#define s_141781700_37 s_14006bc20_32
#define s_1417817a0_2 s_141781700_37
#define s_1417817a0_34 s_140052c00_37

struct s_141781700_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141781700_32) == 16, "");
struct s_141781700_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141781700_33) == 24, "");

struct s_1402529b0_3;
struct s_140013e80_0;
struct s_14006bc20_32;

uint64_t class_146679ff0__vf1(uint64_t a1, struct s_141781700_1 *a2);
int32_t sub_1417817a0(void *a1, struct s_1417817a0_1 *a2, struct s_1417817a0_2 *a3);

#ifdef __cplusplus
}
#endif
