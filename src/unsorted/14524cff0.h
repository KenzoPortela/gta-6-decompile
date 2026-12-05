#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14524d2e0_33 s_14004c170_33
#define s_14524d2e0_32 s_140264220_34
#define s_14524d120_32 s_140a08190_32
#define s_14524d120_1 s_140118050_0
#define s_14524d2e0_1 s_140118050_0

struct s_14524cff0_32 {
    uint8_t _pad_0x0[204];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t _pad_0xd4[16];
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint64_t f0xec_64;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524cff0_32) == 252, "");
#define s_14524cff0_2 class_1466d0d20
#define s_14524d120_0 class_1466d0d20
#define s_14524d2e0_0 class_1466d0d20

#define s_14524cff0_2 class_1466d0d20
struct class_1466d0d20;
#define s_14524d120_0 class_1466d0d20
struct class_1466d0d20;
struct s_140118050_0;
#define s_14524d2e0_0 class_1466d0d20
struct class_1466d0d20;
struct s_140118050_0;

void class_1466d1a20__vf7(uint64_t a1, void *a2, struct s_14524cff0_2 *a3, uint64_t a4, uint64_t a5);
void sub_14524d120(struct s_14524d120_0 *a1, struct s_14524d120_1 *a2, void *a3);
uint64_t sub_14524d2e0(struct s_14524d2e0_0 *a1, struct s_14524d2e0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
