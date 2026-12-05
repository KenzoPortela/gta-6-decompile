#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415aa510_1 s_140193ed0_1
#define s_1415aa430_33 s_140001830_35
#define s_1415aa4d0_1 s_140001830_35
#define s_1415aa510_32 s_140005030_32
#define s_140193ed0_1 s_14001cf40_32

struct s_1415aa430_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa430_32) == 36, "");

struct s_140001830_35;
struct s_14001cf40_32;

void sub_1415aa430(void *a1);
void sub_1415aa4d0(uint64_t a1, struct s_1415aa4d0_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5);
void sub_1415aa510(uint64_t a1, struct s_1415aa510_1 *a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
