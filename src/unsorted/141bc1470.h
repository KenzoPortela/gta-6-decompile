#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc1520_32 s_1400e24b0_32
#define s_141bc1470_33 s_14001ccd0_0

struct s_141bc1470_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc1470_0) == 16, "");
struct s_141bc1470_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc1470_32) == 20, "");

struct class_146696f80;
struct s_141bc1470_0;

void *sub_141bc1470(struct s_141bc1470_0 *a1);
void sub_141bc1520(struct class_146696f80 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
