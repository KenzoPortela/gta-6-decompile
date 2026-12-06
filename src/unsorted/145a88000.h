#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a88080_32 s_1400016d0_33
#define s_145a88100_32 s_1400016d0_33
#define s_145a882b0_32 s_1400016d0_33
#define s_145a88160_32 s_143451a80_33
#define s_145a88000_32 s_140001440_32
#define s_145a88250_2 s_14048a690_39
#define s_145a882b0_33 s_140003340_34

struct s_145a88250_0 {
    uint8_t _pad_0x0[93];
    uint64_t f0x5d_64;
    uint8_t _pad_0x65[27];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a88250_0) == 148, "");
#define s_145a88080_0 class_1463ca1c0
#define s_145a88100_0 class_1463ca1c0
#define s_145a882b0_0 class_1463ca1c0
#define s_145a88160_0 class_146404790

struct class_146404790;
struct class_1465f6360;
struct s_14048a690_39;

void sub_145a88080(struct class_146404790 *a1);
void sub_145a880d0(uint32_t a1);
void sub_145a88100(struct class_146404790 *a1);
void sub_145a88160(struct class_146404790 *a1);
void sub_145a88250(struct class_1465f6360 *a1, void *a2, struct s_145a88250_2 *a3);
float sub_145a882b0(struct class_146404790 *a1);

#ifdef __cplusplus
}
#endif
