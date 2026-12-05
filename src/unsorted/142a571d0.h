#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a571d0_33 s_140c192b0_35
#define s_142a574d0_0 s_140c192b0_35
#define s_142a57580_0 s_140c192b0_35
#define s_142a57640_0 s_140c192b0_35
#define s_142a576e0_0 s_140c192b0_35
#define s_142a57770_0 s_140c192b0_35
#define s_142a577e0_0 s_140c192b0_35
#define s_142a57850_0 s_140c192b0_35
#define s_142a57b80_0 s_140c192b0_35
#define s_142a57bc0_0 s_140c192b0_35
#define s_142a57c00_0 s_140c192b0_35
#define s_142a57da0_0 s_140c192b0_35
#define s_142a57fa0_0 s_140c192b0_35
#define s_142a571d0_2 s_1412b7e60_0
#define s_142a57a50_1 s_1402d95b0_36
#define s_142a57b10_1 s_14235a230_32
#define s_142a57e70_1 s_14046d820_33
#define s_142a57fa0_2 s_140001550_33
#define s_142a57fa0_32 s_140001550_33
#define s_142a58110_1 s_14235a230_32
#define s_142a581d0_1 s_14235a230_32
#define s_142a58290_1 s_14046d820_33
#define s_142a58350_0 s_14001b020_1
#define s_142a58350_1 s_140eadcd0_37
#define s_142a583d0_0 s_1400095e0_32
#define s_142a583d0_1 s_140007b80_0
#define s_142a583d0_32 s_140088aa0_34
#define s_142a58430_32 s_1400019e0_34
#define s_1412b7e60_0 s_1400095e0_32

#define FD_SLOTS_class_1463160d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463160d0_vtbl { FD_SLOTS_class_1463160d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463160d0_vtbl) == 48, "");
#define FD_SLOTS_class_146316390 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146316390_vtbl { FD_SLOTS_class_146316390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316390_vtbl) == 48, "");
#define FD_FIELDS_class_1463160d0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_1463160d0 { union { struct class_1463160d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463160d0 
#ifdef __cplusplus
int8_t vf5(struct s_14235a230_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463160d0) == 24, "");
#define FD_FIELDS_class_146316390 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146316390 { union { struct class_146316390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146316390 
#ifdef __cplusplus
int8_t vf5(struct s_142a57930_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146316390) == 32, "");
struct s_142a571d0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a571d0_32) == 32, "");
struct s_142a57410_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[260];
            union { uint32_t f0x104_32; float f0x104_f32; };
            union { uint32_t f0x108_32; float f0x108_f32; };
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            uint8_t _pad_0x110[4];
            uint16_t f0x114_16;
            uint8_t _pad_0x116[5];
            uint8_t f0x11b_8;
            uint8_t _pad_0x11c[47];
            uint8_t f0x14b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[277];
            uint8_t f0x115_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a57410_0) == 332, "");
struct s_142a57930_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a57930_1) == 28, "");
struct s_142a57c90_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a57c90_1) == 18, "");
struct s_142a57f30_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a57f30_1) == 32, "");
struct s_142a58430_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[136];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a58430_0) == 332, "");
struct s_142a584c0_1 {
    uint8_t _pad_0x0[276];
    uint16_t f0x114_16;
    uint8_t _pad_0x116[42];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a584c0_1) == 324, "");
struct s_142a584e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[48];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[16];
            uint64_t f0x9c_64;
            uint8_t _pad_0xa4[5];
            uint8_t f0xa9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[161];
            uint64_t f0xa1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a584e0_0) == 170, "");
#define s_142a58540_32 class_146628a10
#define s_142a58540_33 class_146628a10

struct class_1463160a0;
struct class_1463160d0;
struct class_146316100;
struct class_146316130;
struct class_146316160;
struct class_146316190;
struct class_1463161c0;
struct class_1463162a0;
struct class_146316390;
struct class_1463163c0;
struct s_140c75480_0;
struct s_1400095e0_32;
struct s_142a57410_0;
struct s_140c192b0_35;
struct s_140c192b0_35;
struct s_140c192b0_35;
struct s_140c192b0_35;
struct s_140c192b0_35;
struct s_140c192b0_35;
struct s_140c192b0_35;
struct s_142a57930_1;
struct s_1402d95b0_36;
struct s_14235a230_32;
struct s_140c192b0_35;
struct s_140c192b0_35;
struct s_140c192b0_35;
struct s_142a57c90_1;
struct s_140c192b0_35;
struct s_14046d820_33;
struct s_142a57f30_1;
struct s_140c192b0_35;
struct s_140001550_33;
struct s_14235a230_32;
struct s_14235a230_32;
struct s_14046d820_33;
struct s_14001b020_1;
struct s_140eadcd0_37;
struct s_1400095e0_32;
struct s_140007b80_0;
struct s_142a58430_0;
struct s_142a584c0_1;
struct s_142a584e0_0;

extern const uint8_t g_1463160a0[];
extern const uint8_t g_1463160d0[];
extern const uint8_t g_146316390[];

void sub_142a571d0(void *a1, uint64_t a2, struct s_142a571d0_2 *a3, struct s_140c75480_0 *a4);
float sub_142a57400(void);
void sub_142a57410(struct s_142a57410_0 *a1, void *a2);
void sub_142a574d0(struct s_142a574d0_0 *a1, uint32_t a2);
int8_t sub_142a57580(struct s_142a57580_0 *a1, uint32_t a2);
int32_t sub_142a57640(struct s_142a57640_0 *a1, uint32_t a2);
void sub_142a576e0(struct s_142a576e0_0 *a1, uint32_t a2);
void sub_142a57770(struct s_142a57770_0 *a1, uint32_t a2);
void sub_142a577e0(struct s_142a577e0_0 *a1, uint32_t a2);
struct class_1463163c0 *sub_142a57850(struct s_142a57850_0 *a1, uint32_t a2, uint8_t a3);
int8_t class_146316390__vf0(uint64_t a1, void *a2);
void *class_146316390__vf1(uint64_t a1, void *a2);
void *sub_142a57910(uint64_t a1, void *a2);
void sub_142a579a0(void *a1);
void sub_142a579b0(void *a1);
void sub_142a579c0(void *a1);
int8_t sub_142a579d0(uint32_t a1);
int8_t class_1463162a0__vf0(uint64_t a1, void *a2);
void *class_1463162a0__vf1(uint64_t a1, void *a2);
void sub_142a57ab0(void *a1);
int8_t class_1463161c0__vf0(uint64_t a1, void *a2);
void *class_1463161c0__vf1(uint64_t a1, void *a2);
void sub_142a57b70(void *a1);
int8_t sub_142a57b80(struct s_142a57b80_0 *a1);
void sub_142a57bc0(struct s_142a57bc0_0 *a1);
void sub_142a57c00(struct s_142a57c00_0 *a1);
int8_t class_146316190__vf0(uint64_t a1, void *a2);
void *class_146316190__vf1(uint64_t a1, void *a2);
void sub_142a57cf0(void *a1);
void sub_142a57d00(void *a1);
void sub_142a57d30(void *a1);
void sub_142a57d70(void *a1);
void sub_142a57da0(struct s_142a57da0_0 *a1, uint32_t a2);
int8_t class_146316160__vf0(uint64_t a1, void *a2);
void *class_146316160__vf1(uint64_t a1, void *a2);
void sub_142a57ed0(void *a1);
int8_t class_146316130__vf0(uint64_t a1, void *a2);
void *class_146316130__vf1(uint64_t a1, void *a2);
void sub_142a57f90(void *a1);
uint64_t sub_142a57fa0(struct s_142a57fa0_0 *a1, uint32_t a2, struct s_142a57fa0_2 *a3);
int8_t class_146316100__vf0(uint64_t a1, void *a2);
void *class_146316100__vf1(uint64_t a1, void *a2);
void sub_142a58170(void *a1);
int8_t class_1463160d0__vf0(uint64_t a1, void *a2);
void *class_1463160d0__vf1(uint64_t a1, void *a2);
void sub_142a58230(void *a1);
int8_t class_1463160a0__vf0(uint64_t a1, void *a2);
void *class_1463160a0__vf1(uint64_t a1, void *a2);
void sub_142a582f0(void *a1);
void sub_142a58300(void *a1, uint32_t a2, void *a3);
int8_t sub_142a58350(struct s_142a58350_0 *a1, struct s_142a58350_1 *a2);
void sub_142a583b0(void *a1, uint32_t a2, struct s_142a583d0_1 *a3);
void sub_142a583d0(struct s_142a583d0_0 *a1, struct s_142a583d0_1 *a2);
struct s_142a58430_0 *sub_142a58430(struct s_142a58430_0 *a1, uint32_t a2);
void sub_142a584c0(void *a1, struct s_142a584c0_1 *a2);
struct s_142a584e0_0 *sub_142a584e0(struct s_142a584e0_0 *a1, void *a2, uint32_t a3);
void *sub_142a58540(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
