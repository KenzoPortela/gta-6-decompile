#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a35620_0 s_141859f30_0
#define s_145a35530_32 s_140003ab0_36
#define s_145a35670_32 s_140003ab0_36
#define s_141998580_1 s_14050c330_0

struct s_145a354e0_0 {
    uint8_t _pad_0x0[27916];
    uint32_t f0x6d0c_32;
    uint64_t f0x6d10_64;
    uint8_t _pad_0x6d18[4932];
    uint32_t f0x805c_32;
    uint64_t f0x8060_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a354e0_0) == 32872, "");
struct s_145a35530_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a35530_0) == 64, "");
struct s_145a35670_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a35670_0) == 72, "");

struct s_14050c330_0;
struct s_145a354e0_0;
struct s_145a35530_0;
struct s_141859f30_0;
struct s_145a35670_0;

void sub_145a35430(void *a1);
void sub_145a35470(struct s_145a354e0_0 *a1);
void sub_145a35480(struct s_145a354e0_0 *a1);
int8_t sub_145a354e0(struct s_145a354e0_0 *a1);
void sub_145a35530(struct s_145a35530_0 *a1);
void sub_145a355b0(struct s_145a35620_0 *a1, void *a2, struct s_141998580_1 *a3);
void *sub_145a35620(struct s_145a35620_0 *a1, uint32_t a2);
void sub_145a35670(struct s_145a35670_0 *a1);

#ifdef __cplusplus
}
#endif
