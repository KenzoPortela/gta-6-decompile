#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b80be0_34 s_1400016d0_33
#define s_145b80be0_33 s_140001550_33
#define s_145b80be0_35 s_1401f7500_133
#define s_1450bc1b0_1 s_1400016d0_33

struct s_145b80cb0_32 {
    uint8_t _pad_0x0[172];
    uint64_t f0xac_64;
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b80cb0_32) == 184, "");
#define s_145b80be0_32 class_1465fb480
#define s_145b80cb0_0 class_1465fb480

struct class_1461d8700;
struct s_140368160_0;
#define s_1404a7680_0 class_1465fb480
struct class_1465fb480;
struct s_1412f1d80_0;
struct s_1400016d0_33;
#define s_145b80cb0_0 class_1465fb480
struct class_1465fb480;

void sub_145b80cb0(struct s_145b80cb0_0 *a1, uint32_t a2, uint128_t a3);
void sub_145b80e60(struct s_1404a7680_0 *a1, struct s_140368160_0 *a2, struct s_1450bc1b0_1 *a3);
void sub_145b80f50(struct s_1404a7680_0 *a1, struct s_1412f1d80_0 *a2, struct s_1450bc1b0_1 *a3);

#ifdef __cplusplus
}
#endif
