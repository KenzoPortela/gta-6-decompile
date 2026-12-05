#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417e2bb0_0 s_140572990_0
#define s_1417e24c0_33 s_140dcda90_0
#define s_1417e2020_32 s_140003340_34
#define s_1417e21b0_2 s_1400095e0_32
#define s_1417e22b0_0 s_140007b80_0
#define s_1417e22b0_1 s_14001b8c0_0
#define s_1417e22b0_2 s_14001b8c0_0
#define s_1417e2430_2 s_140005a50_0
#define s_1417e24c0_32 s_1403c72a0_45
#define s_1417e26e0_32 s_140003fc0_0
#define s_1417e2df0_0 s_1417e26e0_32
#define s_1417e26e0_33 s_14116c150_0
#define s_1417e26e0_34 s_1412140a0_33
#define s_1417e26e0_35 s_1417e26e0_34
#define s_1417e2ae0_0 s_1417e26e0_34
#define s_1417e26e0_36 s_14053e7a0_0
#define s_1417e2c20_1 s_140006c10_32
#define s_1417e2c20_3 s_140005a50_0
#define s_1417e2d10_0 s_140005030_32
#define s_1417e2d10_1 s_140025f40_2
#define s_1417e2d10_32 s_1400ff250_0
#define s_1417e2df0_1 s_1401808c0_33
#define s_1417e2f80_0 s_140050480_35

#define FD_SLOTS_class_146325640 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146325640_vtbl { FD_SLOTS_class_146325640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325640_vtbl) == 24, "");
#define FD_FIELDS_class_146325640 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t f0xa_8; \
            uint8_t _pad_0xb[1]; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
    };
struct class_146325640 { union { struct class_146325640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325640 
#ifdef __cplusplus
struct class_146325640 * ctor(); void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325640) == 16, "");
struct s_1417e24c0_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e24c0_0) == 136, "");
struct s_1417e24c0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e24c0_1) == 21, "");

struct class_146325640;
struct class_1463ccba0;
struct s_1400095e0_32;
struct s_140007b80_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_140005a50_0;
struct s_1417e24c0_0;
struct s_1417e24c0_1;
struct s_1412140a0_33;
struct s_140572990_0;
struct s_140006c10_32;
struct s_140005a50_0;
struct s_140005030_32;
struct s_140025f40_2;
struct s_140003fc0_0;
struct s_1401808c0_33;
struct s_140050480_35;

extern uint32_t g_146c0b278;

void sub_1417e21b0(void *a1, uint64_t a2, struct s_1417e21b0_2 *a3);
void sub_1417e22b0(struct s_1417e22b0_0 *a1, struct s_1417e22b0_1 *a2, struct s_1417e22b0_2 *a3);
uint128_t sub_1417e23b0(void *a1, void *a2, void *a3);
uint128_t sub_1417e2430(void *a1, void *a2, struct s_1417e2430_2 *a3);
void sub_1417e24c0(struct s_1417e24c0_0 *a1, struct s_1417e24c0_1 *a2);
void sub_1417e26e0(uint64_t a1, uint128_t a2, uint32_t a3, uint8_t a4, uint64_t a5);
void sub_1417e2ae0(struct s_1417e2ae0_0 *a1, uint8_t a2);
void sub_1417e2bb0(struct s_1417e2bb0_0 *a1);
uint128_t sub_1417e2c20(void *a1, struct s_1417e2c20_1 *a2, void *a3, struct s_1417e2c20_3 *a4);
void sub_1417e2d10(struct s_1417e2d10_0 *a1, struct s_1417e2d10_1 *a2, float a3);
void sub_1417e2df0(struct s_1417e2df0_0 *a1, struct s_1417e2df0_1 *a2);
int32_t sub_1417e2f80(struct s_1417e2f80_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
