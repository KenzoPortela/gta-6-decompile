#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a3f7a0_0 s_141d97370_0
#define s_145a3f630_0 s_14274bad0_0
#define s_145a3f330_33 s_14055fa30_33
#define s_145a3f520_1 s_14006be10_32
#define s_14274bad0_0 s_141d3e510_0
#define s_141d97370_0 s_14005b720_0

struct s_145a3f330_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a3f330_32) == 24, "");
struct s_145a3f590_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[256];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a3f590_0) == 332, "");
#define s_145a3f4c0_0 class_146187b40
#define s_145a3f630_1 class_146302060

struct class_1463012d0;
struct class_146302060;
#define s_145a3f4c0_0 class_146187b40
struct class_146187b40;
struct s_14006be10_32;
struct s_145a3f590_0;
struct s_141d3e510_0;
struct s_14005b720_0;

struct class_1463012d0 *sub_145a3f4b0(struct class_1463012d0 *a1, void *a2);
void sub_145a3f4c0(struct s_145a3f4c0_0 *a1, uint64_t a2);
int8_t sub_145a3f520(struct s_145a3f590_0 *a1, struct s_145a3f520_1 *a2);
int8_t sub_145a3f590(struct s_145a3f590_0 *a1, struct class_146302060 *a2);
void sub_145a3f620(void *a1);
int8_t sub_145a3f630(struct s_145a3f630_0 *a1, struct class_146302060 *a2);
int32_t sub_145a3f7a0(struct s_145a3f7a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
