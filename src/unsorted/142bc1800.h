#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc1ce0_0 s_140107cf0_0
#define s_142bc1880_32 s_140006c10_32
#define s_142bc1970_32 s_140018fc0_32
#define s_142bc1a80_32 s_140026830_32
#define s_142bc1d00_32 s_140026830_32
#define s_142bc1d00_33 s_140003ab0_36
#define s_142bc1ea0_0 s_140001830_35

struct s_142bc1970_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc1970_33) == 24, "");
struct s_142bc1e40_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc1e40_0) == 58, "");

struct s_140107cf0_0;
struct s_142bc1e40_0;
struct s_140001830_35;

void sub_142bc1800(uint32_t a1);
void sub_142bc1840(void);
void sub_142bc1880(void);
void sub_142bc1970(uint32_t a1);
uint64_t sub_142bc1a80(uint32_t a1);
void sub_142bc1ba0(void);
void sub_142bc1c80(void);
void sub_142bc1ce0(struct s_142bc1ce0_0 *a1);
void sub_142bc1d00(void);
void sub_142bc1e30(void);
void sub_142bc1e40(struct s_142bc1e40_0 *a1);
uint128_t sub_142bc1ea0(struct s_142bc1ea0_0 *a1);
uint128_t sub_142bc1ec0(void *a1);

#ifdef __cplusplus
}
#endif
