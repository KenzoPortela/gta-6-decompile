#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451053e0_0 s_140013e80_0
#define s_145105400_0 s_140013e80_0
#define s_145104fc0_32 s_1402529b0_3
#define s_145105280_1 s_1402529b0_3
#define s_145105480_0 s_1402529b0_3
#define s_145105d00_3 s_1402529b0_3
#define s_145105ff0_3 s_1402529b0_3
#define s_145105280_0 s_140252dd0_32
#define s_145105650_1 s_140252dd0_32
#define s_145105fd0_1 s_1404184a0_37
#define s_145105650_32 s_1412cc0e0_32
#define s_145105bb0_0 s_1412cc0e0_32
#define s_145105bc0_0 s_1412cc0e0_32
#define s_145105bc0_1 s_1412cc0e0_32
#define s_145105650_0 s_144dd4ec0_0
#define s_145104ea0_3 s_140031a00_38
#define s_145104ea0_32 s_1400b87a0_0
#define s_145104ea0_34 s_1400554e0_0
#define s_145104fc0_36 s_1400f62e0_33
#define s_145104fc0_37 s_140050480_35
#define s_145104fc0_38 s_140050480_35
#define s_145105280_33 s_140001550_33
#define s_1451054d0_0 s_141b5d690_35
#define s_1451054d0_1 s_141b5d690_35
#define s_145105520_1 s_141b5d690_35
#define s_145105650_33 s_140088f00_0
#define s_145105ff0_1 s_145105d00_1
#define s_145105d00_32 s_141896810_32

#define FD_SLOTS_class_146336190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146336190_vtbl { FD_SLOTS_class_146336190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146336190_vtbl) == 104, "");
#define FD_SLOTS_class_146336200 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146336200_vtbl { FD_SLOTS_class_146336200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146336200_vtbl) == 104, "");
#define FD_FIELDS_class_146336190 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146336190 { union { struct class_146336190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146336190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146336190) == 24, "");
#define FD_FIELDS_class_146336200 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146336200 { union { struct class_146336200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146336200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146336200) == 24, "");
struct s_145104ea0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145104ea0_1) == 16, "");
struct s_145104ea0_33 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145104ea0_33) == 47, "");
struct s_145104fc0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145104fc0_0) == 52, "");
struct s_145104fc0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145104fc0_1) == 44, "");
struct s_145104fc0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145104fc0_33) == 20, "");
struct s_145104fc0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145104fc0_34) == 56, "");
struct s_145104fc0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145104fc0_35) == 56, "");
struct s_145105280_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145105280_32) == 24, "");
struct s_145105520_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
        };
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145105520_0) == 9, "");
struct s_145105d00_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[5480];
    union { uint32_t f0x15b0_32; float f0x15b0_f32; };
    uint8_t _pad_0x15b4[53];
    uint8_t f0x15e9_8;
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[539];
    uint32_t f0x180c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145105d00_1) == 6160, "");
#define s_145105fd0_0 class_146334660

struct class_146334660;
struct class_146336200;
struct s_145104ea0_1;
struct s_140031a00_38;
struct s_145104fc0_0;
struct s_145104fc0_1;
struct s_140252dd0_32;
struct s_1402529b0_3;
struct s_140013e80_0;
struct s_140013e80_0;
struct s_1402529b0_3;
struct s_141b5d690_35;
struct s_141b5d690_35;
struct s_145105520_0;
struct s_141b5d690_35;
struct s_144dd4ec0_0;
struct s_140252dd0_32;
struct s_1412cc0e0_32;
struct s_1412cc0e0_32;
struct s_1412cc0e0_32;
struct s_145105d00_1;
struct s_1402529b0_3;
#define s_145105fd0_0 class_146334660
struct class_146334660;
struct s_1404184a0_37;
struct s_145105d00_1;
struct s_1402529b0_3;

extern uint64_t g_149e48508;
extern uint64_t g_149e48510;
extern uint64_t g_149e48518;
extern uint64_t g_149e48520;
extern uint64_t g_149e48528;
extern uint64_t g_149e48530;
extern uint64_t g_149e48538;
extern uint64_t g_149e48540;
extern uint64_t g_149e48548;
extern uint64_t g_149e48550;
extern uint64_t g_149e48558;
extern uint64_t g_149e48560;
extern uint64_t g_149e48568;

void sub_145104ea0(struct s_145104fc0_0 *a1, struct s_145104ea0_1 *a2, struct s_145105d00_1 *a3, struct s_145104ea0_3 *a4, uint64_t a5, uint64_t a6);
void sub_145104fc0(struct s_145104fc0_0 *a1, struct s_145104fc0_1 *a2, struct s_145105d00_1 *a3, void *a4, uint64_t a5, uint64_t a6);
uint64_t sub_145105270(void *a1);
void sub_145105280(struct s_145105280_0 *a1, struct s_145105280_1 *a2, struct s_1451054d0_0 *a3, void *a4);
uint64_t sub_1451053d0(struct s_145105400_0 *a1);
int32_t sub_1451053e0(struct s_1451053e0_0 *a1);
uint64_t sub_145105400(struct s_145105400_0 *a1);
uint64_t sub_145105440(void *a1);
int32_t sub_145105450(void *a1, uint32_t a2, uint32_t a3);
void *sub_145105480(struct s_145105480_0 *a1);
int8_t sub_1451054d0(struct s_1451054d0_0 *a1, struct s_1451054d0_1 *a2);
__regs_t sub_145105520(struct s_145105520_0 *a1, struct s_145105520_1 *a2, void *a3);
void *sub_145105650(struct s_145105650_0 *a1, struct s_145105650_1 *a2, uint32_t a3);
void sub_145105bb0(struct s_145105bb0_0 *a1);
int8_t sub_145105bc0(struct s_145105bc0_0 *a1, struct s_145105bc0_1 *a2);
void sub_145105cf0(void *a1, uint8_t a2);
uint64_t class_146336200__vf5(struct class_146336200 *self, struct s_145105d00_1 *a2, uint64_t a3, struct s_145105d00_3 *a4, uint64_t a5, uint64_t a6);
uint64_t sub_145105fd0(struct s_145105fd0_0 *a1, struct s_145105fd0_1 *a2);
void class_146336190__vf5(uint64_t a1, struct s_145105ff0_1 *a2, uint64_t a3, struct s_145105ff0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
