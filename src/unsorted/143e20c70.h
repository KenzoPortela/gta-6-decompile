#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e20e10_0 s_143e20c70_0

struct s_143e20c70_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[504];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[512];
    uint64_t f0x440_64;
    uint8_t _pad_0x448[24];
    uint64_t f0x460_64;
    uint8_t _pad_0x468[8];
    uint64_t f0x470_64;
    uint8_t _pad_0x478[8];
    uint64_t f0x480_64;
    uint8_t _pad_0x488[8];
    uint64_t f0x490_64;
    uint8_t _pad_0x498[8];
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e20c70_0) == 1192, "");
struct s_143e20c70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e20c70_32) == 40, "");
struct s_143e20e10_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[991];
    uint64_t f0x400_64;
    uint64_t f0x408_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e20e10_32) == 1040, "");

struct s_143e20c70_0;
struct s_143e20c70_0;

uint64_t sub_143e20c70(struct s_143e20c70_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7);
void sub_143e20dd0(void *a1, uint64_t a2);
void *sub_143e20e10(struct s_143e20e10_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
