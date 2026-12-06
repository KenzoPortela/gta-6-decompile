#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450f7570_16 s_140003fc0_33

struct s_141621400_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621400_2) == 24, "");
struct s_141621400_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621400_32) == 16, "");

struct class_14655fcc8;
struct s_141621400_2;
struct s_140003fc0_33;

struct s_1450f7570_16 *sub_141621400(uint64_t a1, uint64_t a2, struct s_141621400_2 *a3);

#ifdef __cplusplus
}
#endif
