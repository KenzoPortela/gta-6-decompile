#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d4750_0 s_140014c60_33
#define s_1418d4850_0 s_140014c60_33
#define s_1418d4970_0 s_140014c60_33
#define s_1418d4d30_0 s_140014c60_33

struct s_1418d4970_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d4970_32) == 28, "");
#define s_1418d4970_33 class_1465a2830

struct s_140014c60_33;
struct s_140014c60_33;
struct s_140014c60_33;
struct s_140014c60_33;

void sub_1418d4750(struct s_1418d4750_0 *a1, void *a2, float a3, uint128_t a4);
float sub_1418d4850(struct s_1418d4850_0 *a1, void *a2, float a3, uint8_t a4);
void sub_1418d4970(struct s_1418d4970_0 *a1, uint64_t a2);
float sub_1418d4d30(struct s_1418d4d30_0 *a1, void *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
