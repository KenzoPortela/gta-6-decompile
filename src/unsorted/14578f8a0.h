#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14578f8a0_0 s_142c31f90_41
#define s_14578f9f0_0 s_142c31f90_42
#define s_14578f8a0_32 s_14003bf10_33
#define s_14578f920_32 s_140007b80_0
#define s_14578f9f0_32 s_140001550_32
#define s_14578f9f0_33 s_140003a10_33
#define s_14578f9f0_34 s_140003fc0_33

struct s_14578f920_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14578f920_0) == 32, "");
struct s_14578f920_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14578f920_33) == 24, "");

struct s_142c31f90_41;
struct s_14578f920_0;
struct s_142c31f90_42;

void *sub_14578f8a0(struct s_14578f8a0_0 *a1);
void sub_14578f920(struct s_14578f920_0 *a1, void *a2);
uint64_t sub_14578f9e0(void *a1);
struct s_14578f9f0_0 *sub_14578f9f0(struct s_14578f9f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
