#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14332abe0_32 s_1400016d0_33
#define s_14332adf0_1 s_1400016d0_33
#define s_14332adf0_3 s_1400016d0_33
#define s_14332afa0_32 s_1400016d0_33
#define s_14332afa0_35 s_1400016d0_33
#define s_14332b590_32 s_1400016d0_33
#define s_14332b840_1 s_1400016d0_33
#define s_14332ba40_2 s_1400016d0_33
#define s_14332bfa0_1 s_1400016d0_33
#define s_14332afa0_42 s_1400b2bd0_32
#define s_14332afa0_41 s_1400b3550_1
#define s_14332afa0_47 s_1402ee3f0_37
#define s_14332afa0_33 s_140887c30_0
#define s_14332abe0_1 s_141b93300_0
#define s_14332afa0_1 s_141b93300_0
#define s_14332adf0_32 s_1401b0df0_42
#define s_14332afa0_2 s_140001440_32
#define s_14332bc10_38 s_14332afa0_36
#define s_14332afa0_37 s_140293fa0_33
#define s_14332afa0_39 s_140003730_35
#define s_14332afa0_40 s_140001440_34
#define s_14332afa0_46 s_14018d010_32
#define s_14332b590_34 s_140281010_32
#define s_14332b590_38 s_14006a130_0
#define s_14332b590_39 s_1403f98d0_32
#define s_14332b590_40 s_14014da20_44
#define s_14332b590_41 s_140001440_32
#define s_14332b840_32 s_140005030_32
#define s_14332b970_32 s_140005030_32
#define s_14332ba40_33 s_14016a500_39
#define s_14332bc10_33 s_1400b3140_36
#define s_14332bc10_35 s_14000e2a0_37
#define s_14332bc10_37 s_140003c30_33
#define s_14332bc10_39 s_1405fda70_40
#define s_14332bc10_41 s_1400ca9a0_35
#define s_14332bc10_42 s_1400ca9a0_35
#define s_14332bdc0_1 s_140001440_32
#define s_14332bdc0_2 s_140001440_32
#define s_14332bdc0_3 s_140005030_32
#define s_14332bdc0_32 s_1402eb170_32
#define s_14332bf30_32 s_140050480_35

#define FD_SLOTS_class_1463eb440 \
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
    fn_t vf11;
struct class_1463eb440_vtbl { FD_SLOTS_class_1463eb440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb440_vtbl) == 96, "");
#define FD_SLOTS_class_1463eb7a0 \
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
    fn_t vf11;
struct class_1463eb7a0_vtbl { FD_SLOTS_class_1463eb7a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb7a0_vtbl) == 96, "");
#define FD_FIELDS_class_1463eb440 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint8_t f0x28_8;
struct class_1463eb440 { union { struct class_1463eb440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb440 
#ifdef __cplusplus
struct class_1463eb440 * ctor(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb440) == 41, "");
#define FD_FIELDS_class_1463eb7a0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t f0x2c_8; \
    uint8_t f0x2d_8;
struct class_1463eb7a0 { union { struct class_1463eb7a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eb7a0 
#ifdef __cplusplus
int8_t vf9(); struct class_1463eb7a0 * ctor(struct s_140001440_32 *a2, struct s_140001440_32 *a3, struct s_140005030_32 *a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eb7a0) == 46, "");
struct s_14332abe0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1154];
    uint8_t f0x496_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332abe0_34) == 1175, "");
struct s_14332afa0_34 {
    uint8_t _pad_0x0[1174];
    uint8_t f0x496_8;
    uint8_t _pad_0x497[97];
    uint64_t f0x4f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332afa0_34) == 1280, "");
struct s_14332afa0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332afa0_36) == 36, "");
struct s_14332afa0_38 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332afa0_38) == 144, "");
struct s_14332afa0_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[804];
    uint32_t f0x350_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332afa0_43) == 852, "");
struct s_14332afa0_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332afa0_44) == 282, "");
struct s_14332afa0_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332afa0_45) == 24, "");
struct s_14332b590_33 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[176];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[65];
    uint8_t f0x1e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332b590_33) == 490, "");
struct s_14332b590_36 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332b590_36) == 368, "");
struct s_14332b590_37 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[5];
    uint8_t f0x3c1_8;
    uint8_t _pad_0x3c2[654];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332b590_37) == 1640, "");
struct s_14332b840_33 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332b840_33) == 804, "");
struct s_14332b840_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332b840_34) == 24, "");
struct s_14332b970_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332b970_0) == 42, "");
struct s_14332ba40_32 {
    uint8_t _pad_0x0[700];
    uint8_t f0x2bc_8;
    uint8_t _pad_0x2bd[467];
    uint32_t f0x490_32;
    uint8_t f0x494_8;
    uint8_t f0x495_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332ba40_32) == 1174, "");
struct s_14332bc10_32 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332bc10_32) == 4280, "");
struct s_14332bc10_34 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332bc10_34) == 4288, "");
struct s_14332bc10_36 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332bc10_36) == 7792, "");
struct s_14332bc10_40 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332bc10_40) == 192, "");
#define s_14332bc10_1 class_1462e6510
#define s_14332abe0_33 class_1463e5de0
#define s_14332b590_35 class_1463e5de0
#define s_14332b840_35 class_1463e5de0
#define s_14332afa0_0 class_1463eb3e0
#define s_14332b4a0_0 class_1463eb3e0
#define s_14332ba40_0 class_1463eb3e0
#define s_14332bc10_0 class_1463eb3e0
#define s_14332bfa0_0 class_1463eb3e0
#define s_14332aeb0_32 class_146628a10
#define s_14332b4d0_32 class_146628a10

struct class_1462e6510;
struct class_1463eb3e0;
struct class_1463eb440;
struct class_1463eb7a0;
struct s_141b93300_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141b93300_0;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_14332b970_0;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140001440_32;
struct s_140005030_32;
struct s_1400016d0_33;

extern const uint8_t g_1463eb3e0[];
extern const uint8_t g_1463eb440[];
extern const uint8_t g_1463eb7a0[];
extern uint32_t g_148568f5c;
extern uint32_t g_1485690e4;

void sub_14332aeb0(void *a1, void *a2, struct s_14332bdc0_3 *a3, void *a4);
void sub_14332b4d0(void *a1, void *a2);
void sub_14332b840(void *a1, struct s_14332b840_1 *a2);
void sub_14332b970(struct s_14332b970_0 *a1, void *a2, uint64_t a3);
int32_t class_1463eb440__vf0(void);
int32_t sub_14332bf30(uint32_t a1);
int32_t class_1463eb7a0__vf0(void);

#ifdef __cplusplus
}
#endif
