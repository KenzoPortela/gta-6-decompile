#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1441f9800_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f9800_0) == 120, "");
struct s_1441f9800_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f9800_32) == 16, "");
struct s_1441f9800_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f9800_33) == 16, "");

struct s_1441f9800_0;

int32_t sub_1441f97e0(uint32_t a1, void *a2, void *a3);
uint64_t sub_1441f9800(struct s_1441f9800_0 *a1, void *a2, int32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
