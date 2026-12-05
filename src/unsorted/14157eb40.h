#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157ec30_0 s_140003ab0_36

struct s_14157eb40_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[524];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[24];
    uint8_t f0x250_8;
    uint8_t _pad_0x251[3];
    uint64_t f0x254_64;
    uint32_t f0x25c_32;
    uint8_t _pad_0x260[80];
    uint8_t f0x2b0_8;
    uint8_t _pad_0x2b1[127];
    uint8_t f0x330_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157eb40_0) == 817, "");
struct s_14157ec50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ec50_0) == 52, "");

struct s_14157eb40_0;
struct s_140003ab0_36;
struct s_14157ec50_0;

struct s_14157eb40_0 *sub_14157eb40(struct s_14157eb40_0 *a1);
struct s_14157ec30_0 *sub_14157ec30(struct s_14157ec30_0 *a1, void *a2);
struct s_14157ec50_0 *sub_14157ec50(struct s_14157ec50_0 *a1);

#ifdef __cplusplus
}
#endif
