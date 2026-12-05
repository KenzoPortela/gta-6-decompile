#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bf3100_32 s_1400016d0_33
#define s_143bf3100_33 s_1400016d0_33
#define s_143bf3100_34 s_1400016d0_33
#define s_14037d730_1 s_1400016d0_33
#define s_140872830_3 s_1400016d0_33
#define s_144fd5630_1 s_1400016d0_33

struct s_143bf2f60_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[1];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf2f60_0) == 20, "");
struct s_143bf32f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf32f0_0) == 32, "");

struct class_146297340;
struct class_1463408c0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_143bf2f60_0;
struct s_143bf32f0_0;
struct s_1400016d0_33;

void sub_143bf2f60(struct s_143bf2f60_0 *a1, struct class_146297340 *a2, struct s_144fd5630_1 *a3, struct s_14037d730_1 *a4);
void sub_143bf32f0(struct s_143bf32f0_0 *a1, struct s_140872830_3 *a2);

#ifdef __cplusplus
}
#endif
