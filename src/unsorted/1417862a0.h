#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417862d0_0 s_1400016d0_33
#define s_141786370_0 s_1400016d0_33
#define s_1417863b0_0 s_1400016d0_33
#define s_1417863b0_38 s_140052c00_37
#define s_1417863b0_39 s_140002320_36
#define s_1417863b0_40 s_140003730_35

struct s_1417863b0_32 {
    uint8_t _pad_0x0[1604];
    uint32_t f0x644_32;
    uint64_t f0x648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417863b0_32) == 1616, "");
struct s_1417863b0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417863b0_33) == 16, "");
struct s_1417863b0_34 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417863b0_34) == 40, "");
struct s_1417863b0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417863b0_35) == 16, "");
struct s_1417863b0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417863b0_36) == 48, "");
struct s_1417863b0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417863b0_37) == 24, "");
#define s_141786370_32 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_1417862a0(struct s_1417862d0_0 *a1, uint8_t a2, uint8_t a3);
int8_t sub_1417862d0(struct s_1417862d0_0 *a1, uint8_t a2, uint8_t a3);
int8_t sub_141786370(struct s_141786370_0 *a1);
void *sub_1417863b0(struct s_1417863b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
