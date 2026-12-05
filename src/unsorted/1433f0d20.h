#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f0d20_0 s_142d9d6e0_32
#define s_1433f0d20_1 s_140001440_32
#define s_1433f0d20_32 s_140001550_32
#define s_1433f0d20_33 s_140001440_34
#define s_1433f0d20_34 s_1401648f0_34
#define s_1433f0d20_35 s_140003a10_33
#define s_1433f0d20_36 s_140003a10_33

struct s_1433f0d20_38 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[1020];
    uint64_t f0x4c0_64;
    uint8_t _pad_0x4c8[1448];
    uint32_t f0xa70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f0d20_38) == 2676, "");
#define s_1433f0d20_37 class_146628a10

struct s_142d9d6e0_32;
struct s_140001440_32;

int8_t sub_1433f0d20(struct s_1433f0d20_0 *a1, struct s_1433f0d20_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
