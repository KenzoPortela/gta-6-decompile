#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144968200_32 s_140006c10_32
#define s_144968200_33 s_140006c10_32
#define s_144968420_33 s_144966c40_33

struct s_144968420_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144968420_32) == 116, "");

#define s_145a8b920_0 class_1465e25e0
struct class_1465e25e0;

uint64_t sub_144968200(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11);
uint64_t sub_144968420(void *a1);

#ifdef __cplusplus
}
#endif
