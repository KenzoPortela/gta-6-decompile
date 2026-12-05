#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b65530_1 s_141aa2810_1
#define s_141b66140_1 s_141b65530_34
#define s_141b65530_35 s_140003fc0_36
#define s_141b65530_36 s_1401aded0_32
#define s_141b65530_37 s_140003fc0_36
#define s_141b65530_38 s_14000b810_32
#define s_141b65530_39 s_1403785b0_1
#define s_141b65530_40 s_14005d3e0_0
#define s_141b65530_41 s_14000b5b0_33
#define s_141b65530_42 s_14000b5b0_33
#define s_141b66140_32 s_14000b5b0_33
#define s_141b66140_33 s_14000b5b0_33

struct s_141b65530_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b65530_0) == 40, "");
struct s_141b65530_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b65530_32) == 48, "");
struct s_141b65530_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b65530_33) == 72, "");
struct s_141b65530_34 {
    uint8_t _pad_0x0[764];
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
    uint8_t _pad_0x300[40];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b65530_34) == 824, "");
struct s_141b65d80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b65d80_32) == 40, "");

struct s_141b65530_0;
struct s_141aa2810_1;
struct s_141b65530_34;

extern uint32_t g_149aa40a4;
extern uint64_t g_149aa40a8;

void sub_141b65530(struct s_141b65530_0 *a1, struct s_141b65530_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);
int8_t sub_141b65d80(uint64_t a1, uint32_t a2, void *a3);
uint128_t sub_141b65e80(void *a1, void *a2, void *a3, void *a4);
int8_t sub_141b66140(void *a1, struct s_141b66140_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
