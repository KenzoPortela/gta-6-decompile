#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a2630_1 s_1400016d0_33
#define s_1413a2630_32 s_1400016d0_33
#define s_1413a27b0_32 s_1400016d0_33
#define s_1413a28c0_32 s_1400016d0_33
#define s_1413a29d0_32 s_1400016d0_33
#define s_1413a2cf0_32 s_1400016d0_33
#define s_1413a2e40_1 s_1400016d0_33
#define s_1413a3050_32 s_1400016d0_33
#define s_1413a31c0_33 s_1400016d0_33
#define s_1413a3d60_32 s_1400016d0_33
#define s_1413a29d0_1 s_1402f5410_3
#define s_1413a3c80_0 s_1402f8ab0_0
#define s_1413a2760_32 s_14031c2f0_32
#define s_1413a2760_33 s_14031c2f0_33
#define s_1413a2b00_32 s_1402f1900_33
#define s_1413a2b00_33 s_1403ee9a0_33
#define s_1413a2b00_34 s_14000b5b0_33
#define s_1413a2b90_0 s_14032e030_61
#define s_1413a2b90_1 s_140103c40_37
#define s_1413a2b90_32 s_140001440_32
#define s_1413a2b90_33 s_14003eee0_32
#define s_1413a2b90_34 s_140001440_34
#define s_1413a2cf0_33 s_140001440_32
#define s_1413a2cf0_34 s_1402fd210_32
#define s_1413a2ef0_0 s_140ee2da0_32
#define s_1413a2ef0_32 s_14001b020_1
#define s_1413a3050_34 s_1402f0ce0_33
#define s_1413a3050_35 s_1402f0ce0_33
#define s_1413a3050_36 s_1402f0ce0_33
#define s_1413a3050_37 s_140082520_32
#define s_1413a31c0_32 s_140001550_32
#define s_1413a31c0_34 s_140001440_32
#define s_1413a31c0_35 s_1403ee9a0_33
#define s_1413a31c0_36 s_14000b5b0_33
#define s_1413a31c0_39 s_1413a31c0_38
#define s_1413a3a20_0 s_1413a31c0_38
#define s_1413a3c80_1 s_1413a31c0_38
#define s_1413a31c0_41 s_14000a5e0_0
#define s_1413a31c0_43 s_140001440_32
#define s_1413a3c80_33 s_1413a3a20_33
#define s_1413a3b90_32 s_1406e4d20_32
#define s_1413a3c80_32 s_140245e50_32
#define s_1413a3d60_33 s_1402f0ce0_33
#define s_1413a3d60_34 s_140001440_34
#define s_1402f8ab0_0 s_140001440_32
#define s_14505a210_0 s_1402f8ab0_0

struct s_1413a27b0_33 {
    uint8_t _pad_0x0[236];
    uint16_t f0xec_16;
    uint8_t _pad_0xee[110];
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[24];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    uint8_t _pad_0x180[20];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a27b0_33) == 408, "");
struct s_1413a2cf0_35 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2cf0_35) == 105, "");
struct s_1413a2cf0_36 {
    uint8_t _pad_0x0[1432];
    uint32_t f0x598_32;
    uint32_t f0x59c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a2cf0_36) == 1440, "");
struct s_1413a3050_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[304];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[148];
            uint64_t f0x1c8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[306];
            uint8_t f0x132_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3050_33) == 464, "");
struct s_1413a31c0_1 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[148];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[11740];
    union { uint32_t f0x2fac_32; float f0x2fac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a31c0_1) == 12208, "");
struct s_1413a31c0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a31c0_37) == 60, "");
struct s_1413a31c0_38 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a31c0_38) == 251, "");
struct s_1413a31c0_40 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[148];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a31c0_40) == 160, "");
struct s_1413a31c0_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a31c0_42) == 16, "");
struct s_1413a39e0_32 {
    uint8_t _pad_0x0[2456];
    uint32_t f0x998_32;
    uint8_t _pad_0x99c[24];
    uint16_t f0x9b4_16;
    uint8_t _pad_0x9b6[9726];
    uint32_t f0x2fb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a39e0_32) == 12216, "");
struct s_1413a3a20_32 {
    uint8_t _pad_0x0[1605];
    uint8_t f0x645_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3a20_32) == 1606, "");
struct s_1413a3a20_33 {
    uint8_t _pad_0x0[476];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[548];
    uint32_t f0x404_32;
    uint8_t _pad_0x408[2];
    uint8_t f0x40a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3a20_33) == 1035, "");
#define s_1413a25c0_0 class_1466cd920
#define s_1413a2630_0 class_1466cd920
#define s_1413a27b0_0 class_1466cd920
#define s_1413a28c0_0 class_1466cd920
#define s_1413a29d0_0 class_1466cd920
#define s_1413a2cf0_0 class_1466cd920
#define s_1413a3050_0 class_1466cd920
#define s_1413a31c0_0 class_1466cd920
#define s_1413a31c0_44 class_1466cd920
#define s_1413a3d60_0 class_1466cd920

struct class_1466cd920;
struct s_1400016d0_33;
struct s_1402f5410_3;
struct s_14032e030_61;
struct s_140103c40_37;
struct s_1400016d0_33;
struct s_140ee2da0_32;
struct s_1413a31c0_1;
struct s_1413a31c0_38;
struct s_140001440_32;
struct s_1413a31c0_38;
struct s_140001440_32;

extern uint32_t g_147c36438;
extern uint32_t g_147c3643c;
extern uint32_t g_147c36448;
extern uint32_t g_147c3644c;
extern uint32_t g_147c36458;
extern uint32_t g_147c3645c;
extern uint32_t g_147c36468;
extern uint32_t g_147c3646c;
extern uint32_t g_147c36478;
extern uint32_t g_147c3647c;
extern uint32_t g_147c36488;
extern uint32_t g_147c3648c;
extern uint32_t g_147c36498;
extern uint32_t g_147c3649c;
extern uint32_t g_147c364a8;
extern uint32_t g_147c364ac;
extern uint32_t g_147c364b8;
extern uint32_t g_147c364bc;
extern uint32_t g_147c364c8;
extern uint32_t g_147c364cc;
extern uint32_t g_147c364d8;
extern uint32_t g_147c364dc;
extern uint32_t g_147c364e8;
extern uint32_t g_147c364ec;
extern uint32_t g_147c36508;
extern uint32_t g_147c3650c;
extern uint32_t g_147c36518;
extern uint32_t g_147c3651c;
extern uint32_t g_147c36528;
extern uint32_t g_147c3652c;
extern uint32_t g_147c36538;
extern uint32_t g_147c3653c;
extern uint32_t g_14a031660;
extern uint32_t g_14a1e8440;
extern uint32_t g_14a1e8444;
extern uint32_t g_14a1e8448;
extern uint32_t g_14a1e844c;
extern uint32_t g_14a1e850c;
extern uint32_t g_14a1e8510;
extern uint8_t g_14a1e86c4[];

void sub_1413a25c0(struct class_1466cd920 *a1);
int8_t sub_1413a2600(uint32_t a1, uint32_t a2);
int8_t sub_1413a2630(struct class_1466cd920 *a1, struct s_1413a2630_1 *a2);
int8_t sub_1413a26d0(uint32_t a1);
int8_t sub_1413a26e0(uint32_t a1);
int8_t sub_1413a2760(uint32_t a1);
void sub_1413a27b0(struct class_1466cd920 *a1);
int32_t sub_1413a28a0(uint32_t a1);
void sub_1413a28c0(struct class_1466cd920 *a1);
void sub_1413a29d0(struct class_1466cd920 *a1, struct s_1413a29d0_1 *a2);
int8_t sub_1413a2b00(uint32_t a1);
int8_t sub_1413a2b90(struct s_1413a2b90_0 *a1, struct s_1413a2b90_1 *a2, void *a3);
uint64_t sub_1413a2ce0(void *a1);
int8_t sub_1413a2cf0(struct class_1466cd920 *a1, void *a2);
int8_t sub_1413a2e40(struct s_14505a210_0 *a1, struct s_1413a2e40_1 *a2);
void sub_1413a2ef0(struct s_1413a2ef0_0 *a1, void *a2, void *a3);
__regs_t sub_1413a3050(struct class_1466cd920 *a1);
void sub_1413a31c0(struct class_1466cd920 *a1, struct s_1413a31c0_1 *a2, uint32_t a3, uint32_t a4);
int32_t sub_1413a36c0(void *a1, int32_t a2);
uint64_t sub_1413a3710(uint32_t a1);
void sub_1413a3730(uint32_t a1, void *a2, void *a3);
int32_t sub_1413a3880(void *a1, uint16_t a2, uint32_t a3, uint32_t a4);
int8_t sub_1413a39e0(uint32_t a1);
int32_t sub_1413a3a20(struct s_1413a3a20_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_1413a3b90(uint32_t a1, uint32_t a2);
int8_t sub_1413a3c80(struct s_1413a3c80_0 *a1, struct s_1413a3c80_1 *a2);
void sub_1413a3d60(struct class_1466cd920 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
