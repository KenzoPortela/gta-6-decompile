#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145420930_2 s_140196350_32
#define s_14541f590_33 s_14485bbf0_0
#define s_145420bc0_1 s_14485bbf0_0
#define s_145420e20_1 s_14485bbf0_0
#define s_145421310_0 s_14485bbf0_0
#define s_14541f590_34 s_14098f910_34
#define s_14541f590_35 s_1401279b0_32
#define s_14541f590_37 s_141fb2080_34
#define s_14541f590_38 s_1401279b0_32
#define s_14541f590_39 s_1401279b0_32
#define s_14541f590_40 s_1401279b0_32
#define s_14541f590_41 s_140006c10_32
#define s_14541f590_42 s_140003340_34
#define s_14541f590_43 s_140003730_35
#define s_14541f590_44 s_140050480_35
#define s_14541f590_45 s_140007de0_32
#define s_1454207f0_32 s_140003a10_33
#define s_145420820_32 s_140088f00_0
#define s_145420820_33 s_140001550_33
#define s_145420930_0 s_1427e1fc0_32
#define s_145420bc0_0 s_14003ef50_32
#define s_140934490_0 s_140007f90_1

struct s_14541f590_32 {
    uint8_t _pad_0x0[9708];
    uint8_t f0x25ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14541f590_32) == 9709, "");
struct s_14541f590_36 {
    uint8_t _pad_0x0[9704];
    union { uint32_t f0x25e8_32; float f0x25e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14541f590_36) == 9708, "");
struct s_145420930_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145420930_1) == 96, "");

struct s_140007f90_1;
struct s_1427e1fc0_32;
struct s_145420930_1;
struct s_140196350_32;
struct s_14003ef50_32;
struct s_14485bbf0_0;
struct s_14485bbf0_0;
struct s_14485bbf0_0;

void sub_14541f590(void *a1, int32_t a2, struct s_140934490_0 *a3);
uint64_t sub_1454207f0(uint16_t a1);
void *sub_145420820(uint32_t a1);
void sub_145420930(struct s_145420930_0 *a1, struct s_145420930_1 *a2, struct s_145420930_2 *a3, void *a4);
void sub_145420bc0(struct s_145420bc0_0 *a1, struct s_145420bc0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6);
uint128_t sub_145420db0(void);
void sub_145420e20(void *a1, struct s_145420e20_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6);
float sub_145421310(struct s_145421310_0 *a1);

#ifdef __cplusplus
}
#endif
