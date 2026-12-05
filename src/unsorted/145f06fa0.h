#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f06fa0_33 s_1400189b0_35

struct s_145f06fa0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[68];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f06fa0_0) == 180, "");
struct s_145f06fa0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f06fa0_32) == 32, "");

struct class_1462e6510;
struct s_141302cd0_1;
struct s_145f06fa0_0;

struct s_145f06fa0_0 *sub_145f06fa0(struct s_145f06fa0_0 *a1, struct class_1462e6510 *a2, void *a3, struct s_141302cd0_1 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
