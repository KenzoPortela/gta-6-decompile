#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145882570_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[32];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145882570_0) == 136, "");
struct s_145882720_0 {
    uint8_t _pad_0x0[3912];
    uint64_t f0xf48_64;
    uint8_t _pad_0xf50[8];
    uint64_t f0xf58_64;
    uint8_t _pad_0xf60[8];
    uint64_t f0xf68_64;
    uint8_t _pad_0xf70[8];
    uint64_t f0xf78_64;
    uint8_t _pad_0xf80[8];
    uint64_t f0xf88_64;
    uint8_t _pad_0xf90[8];
    uint64_t f0xf98_64;
    uint8_t _pad_0xfa0[8];
    uint64_t f0xfa8_64;
    uint8_t _pad_0xfb0[8];
    uint64_t f0xfb8_64;
    uint32_t f0xfc0_32;
    uint32_t f0xfc4_32;
    uint32_t f0xfc8_32;
    uint32_t f0xfcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145882720_0) == 4048, "");
struct s_145882a70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3652];
            uint64_t f0xe44_64;
            uint8_t _pad_0xe4c[8];
            uint64_t f0xe54_64;
            uint8_t _pad_0xe5c[8];
            uint64_t f0xe64_64;
            uint8_t _pad_0xe6c[8];
            uint64_t f0xe74_64;
            uint8_t _pad_0xe7c[8];
            uint64_t f0xe84_64;
            uint8_t _pad_0xe8c[8];
            uint64_t f0xe94_64;
            uint8_t _pad_0xe9c[8];
            uint64_t f0xea4_64;
            uint8_t _pad_0xeac[8];
            uint64_t f0xeb4_64;
            uint8_t _pad_0xebc[4];
            uint32_t f0xec0_32;
            uint32_t f0xec4_32;
            uint32_t f0xec8_32;
            uint32_t f0xecc_32;
            uint32_t f0xed0_32;
            uint32_t f0xed4_32;
            uint32_t f0xed8_32;
            uint32_t f0xedc_32;
            uint64_t f0xee0_64;
            uint32_t f0xee8_32;
            uint32_t f0xeec_32;
            uint32_t f0xef0_32;
            uint32_t f0xef4_32;
            uint32_t f0xef8_32;
            uint32_t f0xefc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3776];
            uint64_t f0xec0_64;
            uint8_t _pad1_0xec8[8];
            uint64_t f0xed0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145882a70_0) == 3840, "");

struct s_145882570_0;
struct s_145882720_0;
struct s_145882a70_0;

extern const v256_t g_146172740;
extern v128_t g_148d45590;
extern uint64_t g_148d455a0;

void sub_145882490(void);
void sub_145882570(struct s_145882570_0 *a1);
void sub_145882720(struct s_145882720_0 *a1);
void sub_145882a70(struct s_145882a70_0 *a1);

#ifdef __cplusplus
}
#endif
