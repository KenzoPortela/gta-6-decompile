#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a496a0_32 s_1402895d0_0
#define s_141a496a0_33 s_1419c22c0_32
#define s_141a496a0_34 s_1408ec770_41
#define s_141a496a0_37 s_140050480_35

struct s_141a496a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a496a0_1) == 251, "");
struct s_141a496a0_35 {
    uint8_t _pad_0x0[1042];
    uint8_t f0x412_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a496a0_35) == 1043, "");
struct s_141a496a0_36 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[28];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a496a0_36) == 152, "");
#define s_141a496a0_0 class_1466c1590

struct class_1466c1590;
struct s_141a496a0_1;

int32_t sub_141a496a0(struct class_1466c1590 *a1, struct s_141a496a0_1 *a2);

#ifdef __cplusplus
}
#endif
