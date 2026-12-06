#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e7e730_32 s_142e7c110_32
#define s_142e7e730_34 s_142e7c110_33
#define s_142e7e730_35 s_142e7c110_34
#define s_142e7e730_36 s_140158c60_2

struct s_142e7e730_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7e730_0) == 56, "");
struct s_142e7e730_33 {
    uint8_t _pad_0x0[1408];
    uint32_t f0x580_32;
    uint8_t _pad_0x584[4];
    uint64_t f0x588_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7e730_33) == 1424, "");

#define s_142e7c210_1 class_1462e6510
struct class_1462e6510;
struct s_142e7e730_0;

uint64_t sub_142e7e730(struct s_142e7e730_0 *a1, uint32_t a2, struct s_142e7c210_1 *a3);

#ifdef __cplusplus
}
#endif
