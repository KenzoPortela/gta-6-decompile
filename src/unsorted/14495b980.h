#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495b990_36 s_1400bd5f0_0
#define s_14490aac0_0 s_14036ec00_0

struct s_14495b990_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b990_32) == 20, "");
struct s_14495b990_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b990_33) == 24, "");
struct s_14495b990_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b990_34) == 48, "");
struct s_14495b990_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495b990_35) == 64, "");

struct s_14036ec00_0;

uint64_t sub_14495b980(struct s_14490aac0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);
uint64_t sub_14495b990(void *a1);

#ifdef __cplusplus
}
#endif
