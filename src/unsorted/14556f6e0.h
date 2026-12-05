#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556f6e0_0 s_1400262f0_0
#define s_14556f6e0_33 s_140068c00_35

struct s_14556f6e0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556f6e0_1) == 56, "");
struct s_14556f6e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556f6e0_32) == 40, "");

struct s_1400262f0_0;
struct s_14556f6e0_1;

int8_t sub_14556f6e0(struct s_14556f6e0_0 *a1, struct s_14556f6e0_1 *a2);

#ifdef __cplusplus
}
#endif
