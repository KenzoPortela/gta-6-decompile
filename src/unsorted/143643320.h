#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143643370_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143643370_0) == 72, "");
struct s_1436433b0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436433b0_0) == 72, "");

struct s_143643370_0;
struct s_1436433b0_0;

struct s_1436433b0_0 *sub_143643320(void);
void sub_143643350(uint64_t a1, struct s_1436433b0_0 *a2);
void sub_143643360(uint64_t a1, struct s_143643370_0 *a2);
void sub_143643370(struct s_143643370_0 *a1);
struct s_1436433b0_0 *sub_1436433b0(struct s_1436433b0_0 *a1);

#ifdef __cplusplus
}
#endif
