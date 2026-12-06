#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db10b0_32 s_140161050_32
#define s_142db10b0_42 s_140386cc0_35
#define s_142db10b0_43 s_140386cc0_36
#define s_142db10b0_0 s_141417060_0
#define s_142db10b0_34 s_1400b3230_40
#define s_142db10b0_35 s_140c03780_33
#define s_142db10b0_36 s_140007210_32
#define s_142db10b0_37 s_140001440_32
#define s_142db10b0_38 s_140386cc0_33
#define s_142db10b0_39 s_1400b2080_32
#define s_142db10b0_40 s_140036d30_32
#define s_142db10b0_41 s_1407cb1a0_33
#define s_142db1590_0 s_14004af20_33
#define s_142db15c0_16 s_140327740_34
#define s_142db15c0_32 s_140001440_32
#define s_142db15e0_33 s_14005b270_35
#define s_142db15e0_35 s_14043b7d0_35

struct s_142db10b0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[93];
            uint8_t f0x5d_8;
            uint8_t _pad_0x5e[1];
            uint8_t f0x5f_8;
            uint8_t _pad_0x60[136];
            uint32_t f0xe8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[235];
            uint8_t f0xeb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db10b0_33) == 236, "");
struct s_142db15e0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db15e0_32) == 2208, "");
struct s_142db15e0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[210];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db15e0_34) == 251, "");

struct s_141417060_0;
struct s_14004af20_33;
struct s_140327740_34;

void sub_142db10b0(struct s_142db10b0_0 *a1);
float sub_142db1590(struct s_142db1590_0 *a1);
struct s_142db15c0_16 *sub_142db15c0(void *a1);
int32_t sub_142db15e0(uint64_t a1);

#ifdef __cplusplus
}
#endif
