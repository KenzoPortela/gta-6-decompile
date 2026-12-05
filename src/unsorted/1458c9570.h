#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458c9840_0 s_14102dcd0_34
#define s_1458c98c0_0 s_141b590d0_32
#define s_1458c9940_1 s_140026970_2
#define s_1458c99a0_0 s_140004ce0_1
#define s_1405915b0_0 s_14052fd40_0

struct s_1458c9a50_0 {
    uint8_t _pad_0x0[584];
    union { uint32_t f0x248_32; float f0x248_f32; };
    uint64_t f0x24c_64;
    uint64_t f0x254_64;
    uint8_t _pad_0x25c[1];
    uint8_t f0x25d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c9a50_0) == 606, "");
#define s_1458c9940_32 class_146628a10
#define s_1458c99b0_0 class_146628a10

struct class_14619d8f0;
struct s_14052fd40_0;
struct s_14102dcd0_34;
struct s_141b590d0_32;
struct s_140026970_2;
struct s_140004ce0_1;
#define s_1458c99b0_0 class_146628a10
struct class_146628a10;

float sub_1458c9840(struct s_1458c9840_0 *a1, float a2);
float sub_1458c98b0(float a1, float a2);
float sub_1458c98c0(struct s_1458c98c0_0 *a1, float a2);
float sub_1458c9930(float a1, float a2);
void sub_1458c9940(void *a1, struct s_1458c9940_1 *a2);
void sub_1458c99a0(struct s_1458c99a0_0 *a1);
void sub_1458c99b0(struct s_1458c99b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
