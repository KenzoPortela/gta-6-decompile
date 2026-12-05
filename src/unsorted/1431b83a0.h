#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431b84c0_0 s_140241810_32
#define s_1431b8520_0 s_140643190_0
#define s_1431b83a0_0 s_141b45f30_32
#define s_1431b8500_0 s_141b45f30_32
#define s_1431b84c0_32 s_14003afa0_32
#define s_1431b8560_0 s_1401a3360_32
#define s_1431b8610_1 s_1431b83a0_1

struct s_1431b83a0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b83a0_1) == 80, "");
struct s_1431b8690_0 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b8690_0) == 48, "");

struct s_141b45f30_32;
struct s_1431b83a0_1;
struct s_140241810_32;
struct s_141b45f30_32;
struct s_140643190_0;
struct s_1401a3360_32;
struct s_1431b83a0_1;
struct s_1431b8690_0;

uint64_t sub_1431b83a0(struct s_1431b83a0_0 *a1, struct s_1431b83a0_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6);
void *sub_1431b84c0(struct s_1431b84c0_0 *a1);
int8_t sub_1431b8500(struct s_1431b8500_0 *a1);
struct s_1431b8520_0 *sub_1431b8520(struct s_1431b8520_0 *a1);
void sub_1431b8560(struct s_1431b8560_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1431b8610(struct s_1431b84c0_0 *a1, struct s_1431b8610_1 *a2, uint128_t a3, uint128_t a4);
int8_t sub_1431b8690(struct s_1431b8690_0 *a1);

#ifdef __cplusplus
}
#endif
