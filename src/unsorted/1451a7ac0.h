#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a7bd0_33 s_14002fc40_0
#define s_1451a7ac0_0 s_1402e9420_0
#define s_1451a7bd0_0 s_1402e9420_0
#define s_1451a7f40_0 s_1402e9420_0
#define s_1451a8a10_0 s_1402e9420_0
#define s_1451a8af0_0 s_1402e9420_0
#define s_1451a8f60_0 s_1402e9420_0
#define s_1451a9080_0 s_1402e9420_0
#define s_1451a9270_0 s_1402e9420_0
#define s_1451a97f0_0 s_1402e9420_0
#define s_1451a98c0_0 s_1402e9420_0
#define s_1451a7bd0_34 s_1402e9420_32
#define s_1451a98c0_33 s_1402e95a0_0
#define s_1451a7ba0_0 s_14339f3a0_58
#define s_1451a7ac0_32 s_140590360_32
#define s_1451a7ac0_33 s_14003d350_38
#define s_1451a7bd0_35 s_140004220_32
#define s_1451a7f40_33 s_140001440_32
#define s_1451a7f40_36 s_1400095a0_32
#define s_1451a7f40_38 s_140066dc0_40
#define s_1451a7f40_39 s_140001440_32
#define s_1451a7f40_40 s_140c1df80_35
#define s_1451a7f40_41 s_140003c30_33
#define s_1451a7f40_42 s_1408dbc70_35
#define s_1451a7f40_43 s_140003340_34
#define s_1451a7f40_44 s_1401f7500_74
#define s_1451a8a40_16 s_1405e6910_32
#define s_1451a8a40_32 s_1405e6910_32
#define s_1451a8aa0_33 s_140080cb0_32
#define s_1451a8af0_32 s_1414afa90_55
#define s_1451a8af0_33 s_1401f6e60_49
#define s_1451a8cd0_1 s_140847270_0
#define s_1451a8cd0_2 s_1400044d0_32
#define s_1451a8ee0_0 s_1400682f0_33
#define s_1451a8f60_32 s_14002eb40_36
#define s_1451a8f60_33 s_14002eb40_36
#define s_1451a9270_32 s_1402652e0_34
#define s_1451a9270_33 s_1400027a0_34
#define s_1451a9270_34 s_1400027a0_34
#define s_1451a98c0_32 s_1400c0460_35
#define s_1451a98c0_34 s_141616d30_38
#define s_1451a98c0_35 s_1402652e0_34
#define s_1451a98c0_36 s_140590360_32
#define s_1451a98c0_37 s_14003d350_38
#define s_1402e94b0_0 s_1400016d0_33
#define s_1450bc1b0_1 s_1400016d0_33
#define s_14339f3a0_58 s_140003340_36

struct s_1451a7bd0_32 {
    uint8_t _pad_0x0[3632];
    uint8_t f0xe30_8;
    uint8_t _pad_0xe31[39];
    uint64_t f0xe58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a7bd0_32) == 3680, "");
struct s_1451a7f40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a7f40_32) == 16, "");
struct s_1451a7f40_34 {
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[15];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[1096];
    uint64_t f0x680_64;
    uint64_t f0x688_64;
    uint8_t _pad_0x690[44];
    uint32_t f0x6bc_32;
    uint8_t _pad_0x6c0[12];
    uint32_t f0x6cc_32;
    uint8_t _pad_0x6d0[32];
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    uint32_t f0x6f8_32;
    uint8_t _pad_0x6fc[44];
    uint32_t f0x728_32;
    uint16_t f0x72c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a7f40_34) == 1838, "");
struct s_1451a7f40_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3648];
            uint8_t f0xe40_8;
            uint8_t _pad_0xe41[23];
            uint64_t f0xe58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3648];
            uint64_t f0xe40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a7f40_35) == 3680, "");
struct s_1451a7f40_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a7f40_37) == 40, "");
struct s_1451a8aa0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a8aa0_32) == 2208, "");
struct s_1451a8c50_0 {
    uint8_t _pad_0x0[784];
    union { uint32_t f0x310_32; float f0x310_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a8c50_0) == 788, "");
struct s_1451a8cd0_0 {
    uint8_t _pad_0x0[788];
    union { uint32_t f0x314_32; float f0x314_f32; };
    uint8_t _pad_0x318[56];
    union { uint32_t f0x350_32; float f0x350_f32; };
    uint8_t _pad_0x354[102];
    uint8_t f0x3ba_8;
    uint8_t _pad_0x3bb[45];
    union { uint32_t f0x3e8_32; float f0x3e8_f32; };
    uint8_t _pad_0x3ec[1044];
    union { uint32_t f0x800_32; float f0x800_f32; };
    union { uint32_t f0x804_32; float f0x804_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a8cd0_0) == 2056, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402e9420_0;
struct s_140003340_36;
struct s_1402e9420_0;
struct s_1402e9420_0;
struct s_1402e9420_0;
struct s_1405e6910_32;
struct s_1402e9420_0;
struct s_1451a8c50_0;
struct s_1451a8cd0_0;
struct s_140847270_0;
struct s_1400044d0_32;
struct s_1400682f0_33;
struct s_1402e9420_0;
struct s_1402e9420_0;
struct s_1402e9420_0;
struct s_1402e9420_0;
struct s_1402e9420_0;

void sub_1451a7ac0(struct s_1451a7ac0_0 *a1);
uint128_t sub_1451a7b40(void *a1, uint128_t a2);
uint128_t sub_1451a7ba0(struct s_1451a7ba0_0 *a1, float a2);
void sub_1451a7bd0(struct s_1451a7bd0_0 *a1);
uint64_t sub_1451a7f40(struct s_1451a7f40_0 *a1);
struct s_1451a8a10_0 *sub_1451a8a10(struct s_1451a8a10_0 *a1, uint8_t a2);
struct s_1451a8a40_16 *sub_1451a8a40(uint32_t a1);
uint128_t sub_1451a8a60(void *a1, void *a2);
int32_t sub_1451a8aa0(uint64_t a1);
void sub_1451a8af0(struct s_1451a8af0_0 *a1, uint8_t a2, struct s_1450bc1b0_1 *a3, uint64_t a4, uint64_t a5);
uint128_t sub_1451a8c50(struct s_1451a8c50_0 *a1, struct s_1451a8cd0_1 *a2, struct s_1451a8cd0_2 *a3);
int8_t sub_1451a8c80(void *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5);
float sub_1451a8cd0(struct s_1451a8cd0_0 *a1, struct s_1451a8cd0_1 *a2, struct s_1451a8cd0_2 *a3);
uint64_t sub_1451a8e80(void);
float sub_1451a8ea0(struct s_1451a8ee0_0 *a1);
void sub_1451a8ee0(struct s_1451a8ee0_0 *a1, void *a2, void *a3);
void sub_1451a8f60(struct s_1451a8f60_0 *a1);
void sub_1451a9080(struct s_1451a9080_0 *a1);
void sub_1451a9270(struct s_1451a9270_0 *a1);
uint128_t sub_1451a97c0(void *a1, void *a2, int8_t a3);
void *sub_1451a97f0(struct s_1451a97f0_0 *a1, uint128_t a2, int32_t a3);
void sub_1451a98c0(struct s_1451a98c0_0 *a1, uint64_t a2, uint64_t a3, void *a4);
void sub_1451aa290(struct s_1402e94b0_0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
