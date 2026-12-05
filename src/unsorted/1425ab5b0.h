#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425ab5b0_1 s_1404a5170_0

struct s_1425ab5b0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ab5b0_2) == 16, "");
struct s_1425ab5b0_32 {
    uint8_t _pad_0x0[9];
    uint32_t f0x9_32;
    uint32_t f0xd_32;
    uint8_t _pad_0x11[4];
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ab5b0_32) == 22, "");

struct class_1461fed48;
struct s_1404a5170_0;
struct s_1425ab5b0_2;

uint128_t sub_1425ab6c0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
