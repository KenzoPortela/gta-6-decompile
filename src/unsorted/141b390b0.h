#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b39130_0 s_14020b5e0_0
#define s_141b39130_1 s_14020b5e0_1
#define s_14020b5e0_0 s_1400fb5b0_0

struct s_141b390b0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b390b0_0) == 64, "");
struct s_141b390b0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b390b0_32) == 10, "");
struct s_141b39130_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b39130_32) == 40, "");

struct s_141b390b0_0;
struct s_1400fb5b0_0;
struct s_14020b5e0_1;

void sub_141b390b0(struct s_141b390b0_0 *a1, uint32_t a2, struct s_141b39130_0 *a3);
void sub_141b39130(struct s_141b39130_0 *a1, struct s_141b39130_1 *a2);

#ifdef __cplusplus
}
#endif
