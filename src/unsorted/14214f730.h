#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14214f730_1 s_1400525e0_35

struct s_14214f730_0 {
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14214f730_0) == 808, "");
struct s_14214f730_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[3];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14214f730_32) == 224, "");

struct s_14214f730_0;
struct s_1400525e0_35;

void sub_14214f730(struct s_14214f730_0 *a1, struct s_14214f730_1 *a2);

#ifdef __cplusplus
}
#endif
