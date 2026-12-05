#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e7c50_0 s_1416e7bc0_0

struct s_1416e7bc0_0 {
    uint8_t _pad_0x0[3248];
    uint8_t f0xcb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7bc0_0) == 3249, "");
struct s_1416e7c20_0 {
    uint8_t _pad_0x0[3232];
    union { uint32_t f0xca0_32; float f0xca0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e7c20_0) == 3236, "");

struct s_1416e7bc0_0;
struct s_1416e7c20_0;
struct s_1416e7bc0_0;

uint128_t sub_1416e7bc0(struct s_1416e7bc0_0 *a1);
int8_t sub_1416e7c00(void);
int8_t sub_1416e7c10(void);
uint128_t sub_1416e7c20(struct s_1416e7c20_0 *a1, uint128_t a2);
uint128_t sub_1416e7c50(struct s_1416e7c50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
