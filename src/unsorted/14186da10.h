#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14186db40_0 s_14186db00_0
#define s_14186db40_1 s_14186db00_0

struct s_14186db00_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186db00_0) == 60, "");

struct s_14186db00_0;
struct s_14186db00_0;
struct s_14186db00_0;

void sub_14186da10(void *a1, struct s_14186db00_0 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6);
float sub_14186db00(struct s_14186db00_0 *a1, float a2);
float sub_14186db40(struct s_14186db40_0 *a1, struct s_14186db40_1 *a2);

#ifdef __cplusplus
}
#endif
