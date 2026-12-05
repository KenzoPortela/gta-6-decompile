#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456de140_32 s_140001440_32
#define s_1456de2f0_0 s_1456de140_32
#define s_1456de140_33 s_14001b8c0_0

struct s_1456de140_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456de140_0) == 120, "");
#define s_1456de110_0 class_14653df10

#define s_1456de110_0 class_14653df10
struct class_14653df10;
struct s_1456de140_0;
struct s_140001440_32;

void sub_1456de0a0(uint32_t a1, uint128_t a2, uint128_t a3, uint32_t a4);
void *sub_1456de110(struct s_1456de110_0 *a1);
void sub_1456de140(struct s_1456de140_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4);
void sub_1456de2f0(struct s_1456de2f0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
