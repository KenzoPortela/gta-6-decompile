#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145316d80_1 s_143b6ff70_2
#define s_145316e70_33 s_1402ad2d0_0
#define s_145316e70_35 s_140001550_33
#define s_1405d0b60_1 s_14001a900_33

struct s_145316e70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145316e70_32) == 48, "");
struct s_145316e70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145316e70_34) == 104, "");

struct s_14001a900_33;
struct s_143b6ff70_2;

void *sub_145316d80(struct s_1405d0b60_1 *a1, struct s_145316d80_1 *a2, void *a3, uint128_t a4);
int8_t sub_145316e70(uint64_t a1, uint32_t a2, int64_t a3, uint128_t a4);
void sub_145317020(void *a1, void *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
