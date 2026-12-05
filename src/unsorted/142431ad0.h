#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142431cf0_0 s_1424005f0_0
#define s_142431d90_0 s_140026830_32
#define s_142431e90_0 s_1401616d0_32
#define s_142431f10_0 s_140026830_32
#define s_142431ff0_0 s_140026830_32

struct s_142431e90_32 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint8_t _pad_0x8[8];
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142431e90_32) == 24, "");

struct s_1424005f0_0;
struct s_140026830_32;
struct s_1401616d0_32;
struct s_140026830_32;
struct s_140026830_32;

void *sub_142431ad0(uint32_t a1, uint32_t a2, uint32_t a3);
void *sub_142431bc0(uint32_t a1, uint32_t a2, uint32_t a3);
int8_t sub_142431cb0(void *a1, uint16_t a2, uint32_t a3);
int8_t sub_142431cd0(void *a1, uint16_t a2, uint32_t a3);
void sub_142431cf0(struct s_142431cf0_0 *a1, void *a2, uint32_t a3);
uint128_t sub_142431d60(void *a1, uint16_t a2, void *a3, uint32_t a4);
void sub_142431d90(struct s_142431d90_0 *a1, uint32_t a2, uint32_t a3);
double sub_142431e90(struct s_142431e90_0 *a1, uint32_t a2);
uint64_t sub_142431f10(struct s_142431f10_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_142431ff0(struct s_142431ff0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
