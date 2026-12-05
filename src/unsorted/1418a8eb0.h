#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418a8eb0_0 s_1400016d0_33
#define s_1418a8eb0_33 s_1406dd590_32
#define s_1418a8eb0_37 s_1418a8eb0_36

struct s_1418a8eb0_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[214];
    uint16_t f0x2b1c_16;
    uint8_t f0x2b1e_8;
    uint8_t _pad_0x2b1f[1];
    uint16_t f0x2b20_16;
    uint8_t f0x2b22_8;
    uint8_t _pad_0x2b23[1045];
    uint16_t f0x2f38_16;
    uint8_t f0x2f3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8eb0_32) == 12091, "");
struct s_1418a8eb0_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8eb0_34) == 152, "");
struct s_1418a8eb0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8eb0_35) == 40, "");
struct s_1418a8eb0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8eb0_36) == 48, "");
struct s_1418a8eb0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8eb0_38) == 24, "");
struct s_1418a8eb0_39 {
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
    uint8_t f0x34c_8;
    uint8_t _pad_0x34d[5];
    uint8_t f0x352_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8eb0_39) == 851, "");

struct s_1400016d0_33;

int8_t sub_1418a8eb0(struct s_1418a8eb0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
