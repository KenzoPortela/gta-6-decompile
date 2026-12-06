#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c9a620_32 s_1400016d0_33
#define s_143c9a620_34 s_140007b80_0
#define s_143c9a620_35 s_140b2ce50_33

struct s_143c9a620_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c9a620_0) == 24, "");
struct s_143c9a620_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c9a620_33) == 152, "");
#define s_143c9a620_36 class_146628a10

struct s_143c9a620_0;

uint64_t sub_143c9a620(struct s_143c9a620_0 *a1);

#ifdef __cplusplus
}
#endif
