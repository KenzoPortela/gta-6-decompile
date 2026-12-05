#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d6930_1 s_140014c20_0
#define s_1418d6930_35 s_14005bce0_47
#define s_1418d6930_36 s_140343e30_32
#define s_1418d6930_38 s_140113f50_32
#define s_1418d6db0_32 s_1400682f0_33
#define s_1418d6db0_33 s_1400682f0_33
#define s_143325b20_2 s_1418d6930_34

struct s_1418d6930_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6930_0) == 64, "");
struct s_1418d6930_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6930_2) == 24, "");
struct s_1418d6930_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[22];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6930_32) == 298, "");
struct s_1418d6930_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[64];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6930_33) == 212, "");
struct s_1418d6930_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[24];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6930_34) == 58, "");
struct s_1418d6930_37 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6930_37) == 104, "");

struct s_1418d6930_0;
struct s_140014c20_0;
struct s_1418d6930_2;
struct s_143325b20_0;
struct s_1418d6930_34;

struct s_1418d6930_0 *sub_1418d6930(struct s_1418d6930_0 *a1, struct s_1418d6930_1 *a2, struct s_1418d6930_2 *a3, uint64_t a4);
int8_t sub_1418d6d20(uint32_t a1, uint32_t a2);
void sub_1418d6d50(struct s_143325b20_0 *a1, uint16_t a2, void *a3, struct s_143325b20_2 *a4, uint64_t a5);
int8_t sub_1418d6db0(uint32_t a1);

#ifdef __cplusplus
}
#endif
