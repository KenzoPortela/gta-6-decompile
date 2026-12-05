#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eff120_32 s_140001830_35

struct s_145eff120_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eff120_0) == 52, "");
struct s_145eff120_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eff120_1) == 48, "");

struct class_1466e4b30;
struct s_145eff120_1;

int8_t sub_145eff120(struct class_1466e4b30 *a1, struct s_145eff120_1 *a2);

#ifdef __cplusplus
}
#endif
