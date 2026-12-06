#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447a6470_32 s_1400016d0_33
#define s_1447a6470_1 s_1402529b0_3

struct s_1447a6270_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a6270_32) == 24, "");
struct s_1447a6270_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a6270_33) == 24, "");
struct s_1447a6470_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a6470_33) == 24, "");

struct s_1402529b0_3;

void *sub_1447a6270(void *a1);
uint64_t class_146336c80__vf9(uint64_t a1, struct s_1447a6470_1 *a2);

#ifdef __cplusplus
}
#endif
