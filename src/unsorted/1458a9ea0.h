#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a9f50_0 s_1400f64e0_0
#define s_1458aa190_0 s_1400f64e0_0
#define s_1458aa080_0 s_141b08270_0
#define s_141bc0d40_0 s_141b08270_0

struct s_1458aa250_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[36];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458aa250_1) == 112, "");

struct s_141b08270_0;
struct s_1400f64e0_0;
struct s_141b08270_0;
struct s_1400f64e0_0;
struct s_1458aa250_1;

extern v256_t g_14aa57720;
extern v256_t g_14aa57730;

void sub_1458a9ea0(void);
void sub_1458a9f50(struct s_1458a9f50_0 *a1, uint128_t a2);
void sub_1458aa080(struct s_1458aa080_0 *a1);
void sub_1458aa190(struct s_1458aa190_0 *a1, struct s_1458aa250_1 *a2, struct s_1458aa250_1 *a3, float a4);
void sub_1458aa250(struct s_141bc0d40_0 *a1, struct s_1458aa250_1 *a2);

#ifdef __cplusplus
}
#endif
