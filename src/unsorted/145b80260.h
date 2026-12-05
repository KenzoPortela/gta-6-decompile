#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b80260_34 s_1400016d0_33
#define s_145b80260_38 s_140008d40_0
#define s_145b80260_33 s_14001a900_33
#define s_145b80260_36 s_141b21600_3
#define s_145b80260_39 s_140026960_0
#define s_145b80260_40 s_140127da0_36

struct s_145b80260_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[124];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b80260_32) == 161, "");
struct s_145b80260_37 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b80260_37) == 16, "");
#define s_145b807b0_0 class_14637ca10
#define s_145b80260_35 class_1463e5de0

struct class_14637ca10;

int8_t class_1463803a0__vf1(uint64_t a1, uint32_t a2);
void *sub_145b80770(void *a1, void *a2, ...);
void sub_145b807b0(struct class_14637ca10 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
