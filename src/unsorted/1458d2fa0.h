#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458d2fa0_0 s_141dac810_0
#define s_1458d30e0_0 s_1432d0720_1

struct s_1458d3080_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d3080_0) == 26, "");
struct s_1458d3140_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d3140_0) == 30, "");
struct s_1458d31a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d31a0_0) == 32, "");
struct s_1458d3200_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d3200_0) == 34, "");
struct s_1458d3260_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[10];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d3260_0) == 36, "");
struct s_1458d32c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d32c0_0) == 38, "");
struct s_1458d3320_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[14];
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d3320_0) == 40, "");

struct s_141dac810_0;
struct s_1458d3080_0;
struct s_1432d0720_1;
struct s_1458d3140_0;
struct s_1458d31a0_0;
struct s_1458d3200_0;
struct s_1458d3260_0;
struct s_1458d32c0_0;
struct s_1458d3320_0;

struct s_1458d2fa0_0 *sub_1458d2fa0(struct s_1458d2fa0_0 *a1);
void sub_1458d3080(struct s_1458d3080_0 *a1);
void sub_1458d30e0(struct s_1458d30e0_0 *a1);
void sub_1458d3140(struct s_1458d3140_0 *a1);
void sub_1458d31a0(struct s_1458d31a0_0 *a1);
void sub_1458d3200(struct s_1458d3200_0 *a1);
void sub_1458d3260(struct s_1458d3260_0 *a1);
void sub_1458d32c0(struct s_1458d32c0_0 *a1);
void sub_1458d3320(struct s_1458d3320_0 *a1);

#ifdef __cplusplus
}
#endif
