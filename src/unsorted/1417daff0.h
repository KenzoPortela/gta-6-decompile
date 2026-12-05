#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417daff0_1 s_140038110_0
#define s_1417db0a0_33 s_140088f00_0
#define s_1417db130_0 s_140096f50_41

struct s_1417daff0_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417daff0_0) == 168, "");
struct s_1417db070_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417db070_0) == 65, "");
struct s_1417db0a0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417db0a0_0) == 64, "");
struct s_1417db0a0_32 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417db0a0_32) == 280, "");

struct s_1417daff0_0;
struct s_140038110_0;
struct s_1417db070_0;
struct s_1417db0a0_0;
struct s_140096f50_41;

void sub_1417daff0(struct s_1417daff0_0 *a1, struct s_1417daff0_1 *a2);
uint128_t sub_1417db070(struct s_1417db070_0 *a1, void *a2);
void sub_1417db0a0(struct s_1417db0a0_0 *a1);
void *sub_1417db130(struct s_1417db130_0 *a1);

#ifdef __cplusplus
}
#endif
