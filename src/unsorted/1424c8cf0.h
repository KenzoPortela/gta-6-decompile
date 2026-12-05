#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424c8cf0_33 s_140001440_32
#define s_1424c8e00_0 s_140101200_32
#define s_1402c4ea0_0 s_14002cd70_0

struct s_1424c8cf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4816];
    uint64_t f0x12e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c8cf0_0) == 4840, "");
struct s_1424c8cf0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c8cf0_32) == 341, "");
struct s_1424c8d50_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[468];
    uint64_t f0x210_64;
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[4];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[4];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[8];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[8];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[8];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[8];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[8];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424c8d50_0) == 648, "");

struct s_14002cd70_0;
struct s_1424c8cf0_0;
struct s_1424c8d50_0;
struct s_140101200_32;

int32_t sub_1424c8cf0(struct s_1424c8cf0_0 *a1, uint64_t a2, struct s_1402c4ea0_0 *a3);
struct s_1424c8d50_0 *sub_1424c8d50(struct s_1424c8d50_0 *a1);
int8_t sub_1424c8e00(struct s_1424c8e00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
