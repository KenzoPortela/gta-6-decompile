#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143538bf0_0 s_140f9a0b0_0
#define s_143538350_0 s_1413f38f0_0
#define s_143539500_0 s_1413f38f0_0
#define s_143538350_32 s_140032130_34
#define s_143538350_33 s_1423ceb60_1
#define s_143538620_0 s_140005030_32
#define s_143538620_32 s_140040120_33
#define s_143538620_33 s_140040120_33
#define s_143538780_0 s_143248fb0_32
#define s_143538790_0 s_14299f5d0_0
#define s_143538920_0 s_1435387a0_0
#define s_1435387a0_2 s_140001830_35
#define s_143538ee0_32 s_140609a20_1
#define s_143538ee0_33 s_140073030_34
#define s_143538ee0_34 s_140040120_33
#define s_1435394a0_32 s_140064f50_2
#define s_1435394e0_32 s_1400ca9a0_35
#define s_143539890_1 s_140005030_32
#define s_143539890_2 s_140005030_32
#define s_140f9a0b0_0 s_1400056a0_0

struct s_143538570_0 {
    uint8_t _pad_0x0[81632];
    uint32_t f0x13ee0_32;
    uint32_t f0x13ee4_32;
    uint64_t f0x13ee8_64;
    uint8_t _pad_0x13ef0[400];
    uint32_t f0x14080_32;
    uint32_t f0x14084_32;
    uint64_t f0x14088_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143538570_0) == 82064, "");
struct s_143538620_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143538620_1) == 16, "");
struct s_143538620_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143538620_34) == 24, "");
struct s_1435387a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435387a0_0) == 21, "");
struct s_143538ee0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[2032];
            uint32_t f0x810_32;
            uint32_t f0x814_32;
            uint32_t f0x818_32;
            uint8_t _pad_0x81c[4];
            uint64_t f0x820_64;
            uint32_t f0x828_32;
            uint32_t f0x82c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2064];
            uint64_t f0x810_64;
            uint8_t _pad1_0x818[16];
            uint64_t f0x828_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143538ee0_0) == 2096, "");
struct s_143538ee0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143538ee0_1) == 64, "");
struct s_1435394a0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435394a0_2) == 16, "");
struct s_1435394e0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435394e0_2) == 16, "");
struct s_143539890_0 {
    uint8_t _pad_0x0[83608];
    uint8_t f0x14698_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143539890_0) == 83609, "");

struct class_14641b6f0;
struct class_14641c9f0;
struct class_14641ca30;
struct s_1400056a0_0;
struct s_1413f38f0_0;
struct s_143538570_0;
struct s_140005030_32;
struct s_143538620_1;
struct s_143248fb0_32;
struct s_14299f5d0_0;
struct s_1435387a0_0;
struct s_140001830_35;
struct s_1435387a0_0;
struct s_1400056a0_0;
struct s_143538ee0_0;
struct s_143538ee0_1;
struct s_1435394a0_2;
struct s_1435394e0_2;
struct s_1413f38f0_0;
struct s_143539890_0;
struct s_140005030_32;
struct s_140005030_32;

extern const uint8_t g_14641b6f0[];
extern uint64_t g_148766c08;
extern uint32_t g_14926e884;

void sub_143538350(struct s_143538350_0 *a1, uint32_t a2);
void sub_143538540(void *a1);
void sub_143538570(struct s_143538570_0 *a1);
int8_t sub_143538620(struct s_143538620_0 *a1, struct s_143538620_1 *a2);
void sub_143538780(struct s_143538780_0 *a1);
void sub_143538790(struct s_143538790_0 *a1);
int8_t sub_1435387a0(struct s_1435387a0_0 *a1, void *a2, struct s_1435387a0_2 *a3);
int8_t sub_143538920(struct s_143538920_0 *a1, void *a2, void *a3);
void *sub_143538a20(void *a1, void *a2, uint128_t a3);
uint64_t sub_143538a60(void *a1, void *a2, void *a3, uint128_t a4);
void sub_143538bf0(struct s_143538bf0_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4);
void sub_143538ea0(void);
int32_t sub_143538ed0(void *a1, struct s_143538ee0_1 *a2);
int32_t sub_143538ee0(struct s_143538ee0_0 *a1, struct s_143538ee0_1 *a2);
int8_t sub_1435394a0(uint64_t a1, uint64_t a2, struct s_1435394a0_2 *a3);
int8_t sub_1435394e0(uint64_t a1, uint64_t a2, struct s_1435394e0_2 *a3);
int8_t sub_143539500(struct s_143539500_0 *a1);
void sub_143539890(struct s_143539890_0 *a1, struct s_143539890_1 *a2, struct s_143539890_2 *a3);
void sub_143539a00(uint32_t a1);

#ifdef __cplusplus
}
#endif
