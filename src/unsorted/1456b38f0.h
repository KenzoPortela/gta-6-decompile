#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b3eb0_1 s_140196350_32
#define s_1456b3f50_16 s_140221bf0_33
#define s_1456b3ff0_32 s_140221bf0_33
#define s_1456b4130_16 s_140221bf0_33
#define s_1456b3ff0_0 s_14035ab10_32
#define s_1456b4220_0 s_14035ab10_32
#define s_1456b3bc0_33 s_1410a9f00_32
#define s_1456b3ca0_1 s_1410aa060_1
#define s_1456b3af0_1 s_141da88f0_32
#define s_1456b3af0_34 s_141da88f0_32
#define s_1456b3960_0 s_1403c72a0_45
#define s_1456b3a80_32 s_140367f10_32
#define s_1456b3af0_32 s_1401d85a0_41
#define s_1456b3af0_33 s_1401d85a0_41
#define s_1456b3b80_0 s_14473df00_38
#define s_1456b3eb0_2 s_140365640_2
#define s_1456b3eb0_3 s_142a40e40_32
#define s_1456b3eb0_32 s_140005030_32
#define s_1456b3ff0_33 s_140001440_34
#define s_1456b3ff0_34 s_140001440_34
#define s_1456b4130_1 s_1456b3f50_1
#define s_1456b4220_32 s_140001440_34
#define s_1456b4420_33 s_140001830_35
#define s_14073da00_1 s_140032130_34
#define s_1410aa060_0 s_1410a9f00_32
#define s_1410a9f00_32 s_140003fc0_0
#define s_144da31b0_0 s_140837590_37
#define s_1451fcd00_2 s_140196350_32
#define s_1410aa060_1 s_1400155c0_1

struct s_1456b3af0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b3af0_0) == 24, "");
struct s_1456b3af0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b3af0_35) == 16, "");
struct s_1456b3bc0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b3bc0_32) == 52, "");
struct s_1456b3f50_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint8_t _pad_0x28[5];
            uint8_t f0x2d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b3f50_1) == 46, "");
struct s_1456b4420_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b4420_32) == 16, "");
#define s_1456b3da0_0 class_1465fb480

struct class_146521200;
struct class_1465fa9f0;
struct s_140032130_34;
struct s_140003fc0_0;
struct s_140837590_37;
struct s_140196350_32;
struct s_1403c72a0_45;
struct s_1456b3af0_0;
struct s_141da88f0_32;
struct s_14473df00_38;
struct s_1400155c0_1;
#define s_1456b3da0_0 class_1465fb480
struct class_1465fb480;
struct s_140196350_32;
struct s_140365640_2;
struct s_142a40e40_32;
struct s_1456b3f50_1;
struct s_140221bf0_33;
struct s_14035ab10_32;
struct s_1456b3f50_1;
struct s_140221bf0_33;
struct s_14035ab10_32;

extern uint64_t g_14a9f72d0;
extern uint64_t g_14a9f72d8;
extern uint16_t g_14a9f72ea;
extern uint32_t g_14a9fbdc4;

uint64_t sub_1456b38f0(uint32_t a1, struct s_14073da00_1 *a2);
struct s_1456b3960_0 *sub_1456b3960(struct s_1456b3960_0 *a1);
uint64_t sub_1456b39d0(uint32_t a1, struct s_14073da00_1 *a2);
void sub_1456b3a80(void *a1, uint32_t a2, struct s_14073da00_1 *a3);
void sub_1456b3af0(struct s_1456b3af0_0 *a1, struct s_1456b3af0_1 *a2);
int32_t sub_1456b3b80(struct s_1456b3b80_0 *a1);
void sub_1456b3bb0(void);
void *sub_1456b3bc0(uint32_t a1);
void sub_1456b3ca0(struct s_1410aa060_0 *a1, struct s_1456b3ca0_1 *a2, void *a3);
int32_t sub_1456b3cf0(uint32_t a1, void *a2, uint32_t a3);
void sub_1456b3da0(struct s_1456b3da0_0 *a1, void *a2, void *a3, struct s_144da31b0_0 *a4, uint64_t a5);
void sub_1456b3e80(uint64_t a1);
__regs_t sub_1456b3ff0(struct s_1456b3ff0_0 *a1);
void *sub_1456b4210(void *a1, void *a2);
void sub_1456b4220(struct s_1456b4220_0 *a1, uint8_t a2, void *a3);
void sub_1456b43e0(struct s_1451fcd00_2 *a1, uint64_t a2, uint32_t a3);
void sub_1456b4420(void *a1);
void sub_1456b44c0(uint32_t a1, uint32_t a2);
void sub_1456b4520(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
