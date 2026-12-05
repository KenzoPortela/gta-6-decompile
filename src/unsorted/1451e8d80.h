#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e9570_32 s_14002ca80_1
#define s_1451e9360_33 s_14002cd70_0
#define s_1451e9290_0 s_140193ed0_1
#define s_1451e96b0_2 s_140193ed0_1
#define s_1451e8d80_0 s_14032b580_0
#define s_1451e96b0_1 s_14032b580_0
#define s_1451e9360_1 s_14032bdf0_1
#define s_1451e9480_1 s_14032bdf0_1
#define s_1451e8d80_32 s_1400ca9a0_35
#define s_1451e8d80_33 s_1400065c0_32
#define s_1451e8d80_35 s_1400065c0_32
#define s_1451e8d80_36 s_140003ab0_36
#define s_1451e8d80_37 s_1400c82f0_32
#define s_1451e8d80_39 s_1448f8460_36
#define s_1451e8d80_40 s_1421d0cf0_398
#define s_1451e8d80_42 s_140261fe0_0
#define s_1451e9290_32 s_1400065c0_32
#define s_1451e9360_32 s_1400065c0_32
#define s_1451e9480_32 s_1400065c0_32
#define s_1451e9570_33 s_140003ab0_36
#define s_1451e96b0_32 s_140b22650_33
#define s_1451e96b0_36 s_14002cd70_41
#define s_14032bdf0_1 s_14031f560_33
#define s_14032c100_0 s_1400f9ca0_0
#define s_1403adf40_0 s_1400f9ca0_0
#define s_140193ed0_1 s_14001cf40_32

struct s_1451e8d80_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e8d80_1) == 15160, "");
struct s_1451e8d80_38 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e8d80_38) == 152, "");
struct s_1451e8d80_41 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[10];
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint8_t _pad_0x10[16];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e8d80_41) == 34, "");
struct s_1451e96b0_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[8];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t _pad_0x10[17];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e96b0_0) == 34, "");
struct s_1451e96b0_35 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e96b0_35) == 432, "");
#define s_1451e9480_33 class_146208640
#define s_1451e9570_0 class_146208640
#define s_1451e8d80_34 class_146696f80
#define s_1451e95d0_0 class_146696f80
#define s_1451e95d0_32 class_146696f80
#define s_1451e96b0_33 class_146696f80
#define s_1451e96b0_34 class_146696f80

struct class_146696f80;
struct class_146699e40;
struct s_14031f560_33;
struct s_1400f9ca0_0;
struct s_1400f9ca0_0;
struct s_14032b580_0;
struct s_14001cf40_32;
struct s_14031f560_33;
struct s_14031f560_33;
#define s_1451e9570_0 class_146208640
struct class_146208640;
struct s_1451e96b0_0;
struct s_14032b580_0;
struct s_14001cf40_32;

extern const uint8_t g_14617bca0[];
extern uint32_t g_149aae9bc;

uint64_t sub_1451e8d80(struct s_1451e8d80_0 *a1, struct class_146696f80 *a2, struct s_14032c100_0 *a3, struct s_1403adf40_0 *a4);
void *sub_1451e9270(void *a1, int32_t a2);
void *sub_1451e9290(struct s_1451e9290_0 *a1);
void sub_1451e9320(uint64_t a1, void *a2);
uint64_t sub_1451e9330(struct class_146696f80 *a1, uint32_t a2, struct s_1451e9360_1 *a3, uint64_t a4);
struct s_1451e9360_1 *class_146696f80__vf43(struct class_146696f80 *self, struct s_1451e9360_1 *a2, uint32_t a3, uint32_t a4);
struct s_1451e9480_1 *class_146699e40__vf55(struct class_146699e40 *self, struct s_1451e9480_1 *a2, uint32_t a3, uint64_t a4);
void *sub_1451e9550(void *a1, uint64_t a2);
void *sub_1451e9570(struct s_1451e9570_0 *a1, uint64_t a2);
struct s_14032bdf0_1 *sub_1451e95d0(struct class_146696f80 *a1, struct s_14032bdf0_1 *a2, uint32_t a3, uint32_t a4);
uint64_t sub_1451e96b0(struct s_1451e96b0_0 *a1, struct s_1451e96b0_1 *a2, struct s_1451e96b0_2 *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
