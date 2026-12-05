#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145415bc0_0 s_140095710_0
#define s_145415bc0_34 s_140411110_33
#define s_145415a60_0 s_1407804f0_0
#define s_145415a60_33 s_1400aee10_36
#define s_145415bc0_33 s_14000b810_32

struct s_145415a60_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145415a60_2) == 60, "");
struct s_145415a60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145415a60_32) == 65, "");
#define s_145415bc0_32 class_14667b160

struct s_1407804f0_0;
struct s_145415a60_2;
struct s_140095710_0;

void sub_145415a60(struct s_145415a60_0 *a1, int32_t a2, struct s_145415a60_2 *a3);
int32_t sub_145415bc0(struct s_145415bc0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
