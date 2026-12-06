#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452a59f0_0 s_14480db70_32
#define s_1452a4720_2 s_140004ce0_1
#define s_1452a4720_32 s_140014c20_0
#define s_1452a48e0_0 s_1448151e0_32
#define s_1452a4a80_1 s_140001140_32
#define s_1452a5310_1 s_1452a4a80_1
#define s_1452a4a80_2 s_140004ce0_1
#define s_1452a4a80_3 s_140001140_32
#define s_1452a4a80_32 s_140001140_32
#define s_1452a5050_0 s_1452a4e20_0
#define s_1452a4e20_32 s_140303700_1
#define s_1452a5050_32 s_1452a4e20_32
#define s_1452a5310_2 s_140004ce0_1
#define s_1452a5310_32 s_140007210_32
#define s_1452a5310_33 s_1400065c0_32
#define s_1452a5310_34 s_140001140_32

struct s_1452a4e20_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a4e20_0) == 18, "");

struct class_14667ed10;
struct class_14667f0c0;
struct class_14667f140;
struct s_140004ce0_1;
struct s_1448151e0_32;
struct s_140001140_32;
struct s_140004ce0_1;
struct s_140001140_32;
struct s_1452a4e20_0;
struct s_1452a4e20_0;
struct s_140001140_32;
struct s_140004ce0_1;
struct s_14480db70_32;

uint64_t sub_1452a48e0(struct s_1452a48e0_0 *a1, struct s_1452a4a80_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint64_t a11);
uint64_t class_14667f0c0__vf10(struct class_14667f0c0 *self, struct s_1452a4a80_1 *a2, struct s_1452a4a80_2 *a3, struct s_1452a4a80_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint64_t a10);
uint128_t sub_1452a4e20(struct s_1452a4e20_0 *a1, uint128_t a2, uint8_t a3);
uint128_t sub_1452a5050(struct s_1452a5050_0 *a1, uint128_t a2, uint8_t a3);
uint128_t class_14667f140__vf10(struct class_14667f140 *self, struct s_1452a5310_1 *a2, struct s_1452a5310_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint64_t a10);
uint128_t sub_1452a59f0(struct s_1452a59f0_0 *a1, uint128_t a2, uint128_t a3);
__regs_t sub_1452a5ad0(uint128_t a1, uint128_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
