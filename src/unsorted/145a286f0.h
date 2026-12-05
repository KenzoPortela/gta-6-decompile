#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a28800_2 s_140004ce0_1
#define s_145a28880_16 s_1403b9850_0
#define s_145a28880_34 s_1403b9850_0
#define s_1411cf320_0 s_14050c330_0
#define s_142a81aa0_0 s_140005d90_32

struct s_145a28880_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[536];
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a28880_32) == 560, "");
struct s_145a28880_33 {
    uint8_t _pad_0x0[552];
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a28880_33) == 560, "");

struct class_14619e340;
struct class_14619eba0;
struct s_14050c330_0;
struct s_140005d90_32;
struct s_140004ce0_1;
struct s_1403b9850_0;

uint64_t sub_145a287c0(void *a1);
void *sub_145a28800(struct s_142a81aa0_0 *a1, struct s_1411cf320_0 *a2, struct s_145a28800_2 *a3);
uint128_t sub_145a28970(uint128_t a1, uint128_t a2, int32_t a3);
void *sub_145a28990(void *a1);

#ifdef __cplusplus
}
#endif
