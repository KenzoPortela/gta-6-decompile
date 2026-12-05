#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145369a40_32 s_1400aff80_0
#define s_1453697b0_1 s_1402b2330_0
#define s_145369a40_0 s_1402b2330_0
#define s_145369ec0_0 s_1402b2330_0
#define s_1453697b0_0 s_140697a50_32
#define s_1453696c0_32 s_1403e5690_33
#define s_1453697b0_32 s_140066da0_33
#define s_145369ec0_32 s_1400720b0_37

struct s_145369ec0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145369ec0_33) == 96, "");

struct class_146674940;
struct s_140697a50_32;
struct s_1402b2330_0;
struct s_1402b2330_0;
struct s_1402b2330_0;

float sub_1453697b0(struct s_1453697b0_0 *a1, struct s_1453697b0_1 *a2);
void *sub_145369a20(uint64_t a1, uint8_t a2);
uint64_t sub_145369a40(struct s_145369a40_0 *a1, float a2);
void sub_145369ec0(struct s_145369ec0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
