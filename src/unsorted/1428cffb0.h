#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428cffb0_1 s_14001b020_1
#define s_1428cffe0_0 s_14003bf10_33
#define s_1428cffe0_32 s_141d79350_1
#define s_1428d0090_33 s_140032130_34
#define s_1455b2800_0 s_140be1380_0

struct s_1428cffb0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428cffb0_0) == 36, "");
struct s_1428d0090_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428d0090_0) == 32, "");
struct s_1428d0090_32 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428d0090_32) == 14, "");

struct s_1428cffb0_0;
struct s_14001b020_1;
struct s_14003bf10_33;
struct s_1428d0090_0;
struct s_140be1380_0;

struct s_1428cffb0_0 *sub_1428cffb0(struct s_1428cffb0_0 *a1, struct s_1428cffb0_1 *a2, uint32_t a3, void *a4, uint64_t a5);
void *sub_1428cffe0(struct s_1428cffe0_0 *a1, struct s_1455b2800_0 *a2, uint64_t a3, uint8_t a4);
void sub_1428d0090(struct s_1428d0090_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
