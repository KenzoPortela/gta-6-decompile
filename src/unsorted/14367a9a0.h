#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14367a9a0_32 s_140001440_32
#define s_14367aab0_0 s_14303d900_0

struct s_14367a9a0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14367a9a0_33) == 16, "");

struct class_146484b60;
struct s_14004dc20_0;
struct s_14303d900_0;

int8_t class_146488bd0__vf5(uint64_t a1, uint32_t a2);
void *class_146488bd0__vf6(uint64_t a1, void *a2);
uint64_t sub_14367aab0(struct s_14367aab0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
