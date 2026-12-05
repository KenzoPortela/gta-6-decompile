#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d7740_0 s_14026f7a0_0
#define s_1452d7bb0_0 s_14026f7a0_0
#define s_1452d81c0_0 s_14026f7a0_0
#define s_1452d8430_0 s_14026f7a0_0
#define s_1452d81c0_33 s_14026f7a0_32
#define s_1452d7740_32 s_14026f7a0_33
#define s_1452d7ad0_0 s_14026f7a0_33
#define s_1452d7bb0_32 s_14026f7a0_33
#define s_1452d81c0_34 s_14026f7a0_33
#define s_1452d8430_32 s_14026f7a0_33
#define s_1452d81c0_16 s_1402c25d0_32
#define s_1452d81c0_36 s_140602a10_36
#define s_1452d7d10_3 s_140008a30_3
#define s_1452d81c0_32 s_140001550_32
#define s_1452d81c0_37 s_140007f90_1

struct s_1452d7d10_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[8];
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t _pad_0x32[1];
            uint8_t f0x33_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d7d10_1) == 52, "");
struct s_1452d81c0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d81c0_35) == 124, "");

struct s_14026f7a0_0;
struct s_14026f7a0_33;
struct s_14026f7a0_0;
struct s_1452d7d10_1;
struct s_140008a30_3;
struct s_14026f7a0_0;
struct s_1402c25d0_32;
struct s_14026f7a0_0;

void sub_1452d7740(struct s_1452d7740_0 *a1, uint128_t a2);
uint64_t sub_1452d7ad0(struct s_1452d7ad0_0 *a1);
int32_t sub_1452d7bb0(struct s_1452d7bb0_0 *a1, uint32_t a2, float a3);
int8_t sub_1452d7d10(struct s_1452d81c0_0 *a1, struct s_1452d7d10_1 *a2, uint32_t a3, struct s_1452d7d10_3 *a4, uint64_t a5, uint32_t a6);
struct s_1452d81c0_16 *sub_1452d81c0(struct s_1452d81c0_0 *a1, float a2, uint32_t a3, void *a4);
void sub_1452d83e0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1452d8430(struct s_1452d8430_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
