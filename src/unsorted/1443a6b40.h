#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443aa5a0_0 s_1402017b0_2
#define s_1443a6d60_32 s_140279eb0_32
#define s_1443a6b40_33 s_140052c00_37
#define s_1443a6b40_34 s_140052c00_37
#define s_1443a6b40_35 s_1400778c0_32
#define s_1443a6b40_36 s_140068c00_35
#define s_1443a6b40_37 s_140052c00_37
#define s_1443a6b40_38 s_140487030_32
#define s_1443a6b40_39 s_1400778c0_32
#define s_1443a6b40_40 s_140068c00_35
#define s_1443a6b40_41 s_140052c00_37
#define s_1443a6b40_42 s_140487030_32
#define s_1443a7440_1 s_14014f820_33
#define s_1443a8530_0 s_1400ce2c0_32
#define s_1443a85f0_32 s_140003ab0_36
#define s_1443a85f0_34 s_14337aba0_32
#define s_1443a89a0_0 s_1443a85f0_0
#define s_1443a89a0_2 s_140003ab0_36
#define s_1443a89a0_3 s_140003ab0_36
#define s_1443a8d20_0 s_1443a85f0_0
#define s_1443a8d20_33 s_140003ab0_36
#define s_1443a8d20_34 s_14435d990_0
#define s_1443a8d20_35 s_142ef55a0_0
#define s_1443a9e60_32 s_140034eb0_35
#define s_1443a9f90_32 s_140034eb0_35
#define s_1443aa180_1 s_1400189b0_35
#define s_1443aa240_32 s_140014c20_0
#define s_1443aa270_32 s_140014c20_0
#define s_1443aa530_32 s_140006ef0_33
#define s_1443aa5a0_32 s_1400dbe70_16
#define s_1443aa610_0 s_14031f560_33
#define s_1402017b0_2 s_14006eb50_1
#define s_144f13100_0 s_1402017b0_2

#define FD_SLOTS_class_1465f45d0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16__purecall;
struct class_1465f45d0_vtbl { FD_SLOTS_class_1465f45d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f45d0_vtbl) == 136, "");
#define FD_SLOTS_class_1465f4f30 FD_SLOTS_class_1465f45d0
struct class_1465f4f30_vtbl { FD_SLOTS_class_1465f4f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4f30_vtbl) == 136, "");
#define FD_FIELDS_class_1465f45d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t _pad_0x10[12]; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[32]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint8_t _pad_0x50[114]; \
            uint8_t f0xc2_8; \
            uint8_t _pad_0xc3[13]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint8_t f0xe0_8; \
            uint8_t _pad_0xe1[7]; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint8_t f0xf8_8; \
            uint8_t f0xf9_8; \
            uint8_t _pad_0xfa[25]; \
            uint8_t f0x113_8; \
            uint8_t _pad_0x114[28]; \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
            uint64_t f0x138_64;  \
            uint8_t _pad_0x140[808]; \
            uint32_t f0x468_32; \
            uint32_t f0x46c_32; \
            uint8_t _pad_0x470[6904]; \
            uint32_t f0x1f68_32; \
            uint8_t _pad_0x1f6c[4]; \
            uint64_t f0x1f70_64; \
            uint8_t _pad_0x1f78[36]; \
            uint32_t f0x1f9c_32; \
            uint8_t _pad_0x1fa0[5]; \
            uint64_t f0x1fa5_64; \
            uint8_t _pad_0x1fad[3]; \
            uint32_t f0x1fb0_32; \
            uint8_t _pad_0x1fb4[4]; \
            uint64_t f0x1fb8_64; \
            uint8_t _pad_0x1fc0[36]; \
            uint32_t f0x1fe4_32; \
            uint8_t _pad_0x1fe8[5]; \
            uint64_t f0x1fed_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[200]; \
            uint64_t f0xd0_64;  \
            uint8_t _pad1_0xd8[8]; \
            uint32_t f0xe0_32; \
            uint8_t _pad1_0xe4[7880]; \
            uint8_t f0x1fac_8; \
            uint8_t _pad1_0x1fad[71]; \
            uint8_t f0x1ff4_8; \
        }; \
    };
struct class_1465f45d0 { union { struct class_1465f45d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f45d0 
#ifdef __cplusplus
void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f45d0) == 8181, "");
#define FD_FIELDS_class_1465f4f30 FD_FIELDS_class_1465f45d0
struct class_1465f4f30 { union { struct class_1465f4f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f4f30 
#ifdef __cplusplus
int32_t vf11(); int32_t vf3(); int32_t vf9(void *a2, uint32_t a3); int8_t vf1(uint32_t a2, uint32_t a3); int8_t vf12(); struct class_1465f4f30 * deleting_dtor(uint32_t a2); void vf10(uint32_t a2); void vf4(struct s_1400189b0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4f30) == 8181, "");
struct s_1443a6b40_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[160];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a6b40_32) == 212, "");
struct s_1443a71a0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[18];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[6];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a71a0_32) == 52, "");
struct s_1443a7440_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a7440_0) == 36, "");
struct s_1443a7700_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[48];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[37];
    uint8_t f0xf9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a7700_0) == 250, "");
struct s_1443a7770_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a7770_0) == 80, "");
struct s_1443a7770_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a7770_1) == 40, "");
struct s_1443a85f0_0 {
    uint8_t _pad_0x0[1980];
    union { uint32_t f0x7bc_32; float f0x7bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a85f0_0) == 1984, "");
struct s_1443a85f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a85f0_33) == 16, "");
struct s_1443a8d20_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a8d20_32) == 16, "");
#define s_1443a6b40_0 class_1465f4800
#define s_1443a6d60_0 class_1465f4800
#define s_1443a9200_0 class_1465f4e20
#define s_1443aa530_0 class_1465f4e20

struct class_1465f4c40;
struct class_1465f4e20;
struct class_1465f4f30;
struct class_1465f4fc0;
#define s_1443a6b40_0 class_1465f4800
struct class_1465f4800;
#define s_1443a6d60_0 class_1465f4800
struct class_1465f4800;
struct s_1443a7440_0;
struct s_14014f820_33;
struct s_1443a7700_0;
struct s_1443a7770_0;
struct s_1443a7770_1;
struct s_1400ce2c0_32;
struct s_1443a85f0_0;
struct s_1443a85f0_0;
struct s_140003ab0_36;
struct s_140003ab0_36;
struct s_1443a85f0_0;
struct s_1400189b0_35;
struct s_14006eb50_1;
struct s_14031f560_33;
struct s_14006eb50_1;

extern const uint8_t g_1465f4f30[];
extern uint32_t g_149ab819c;
extern uint32_t g_149ab81a4;
extern uint32_t g_149ae9944;
extern uint8_t g_149ae9a90[];
extern uint8_t g_149ae9e90[];
extern uint8_t g_149aed9dc[];
extern uint8_t g_149aed9e6[];
extern uint8_t g_149af3f30[];

void sub_1443a6b40(struct s_1443a6b40_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
uint64_t sub_1443a6d50(uint64_t a1);
void sub_1443a6d60(struct s_1443a6d60_0 *a1);
void sub_1443a71a0(void);
int8_t class_1465f4e20__vf18(struct class_1465f4e20 *self);
void sub_1443a73e0(int32_t a1);
void sub_1443a7440(struct s_1443a7440_0 *a1, struct s_1443a7440_1 *a2);
int32_t sub_1443a7700(struct s_1443a7700_0 *a1);
void sub_1443a7750(void *a1);
void sub_1443a7770(struct s_1443a7770_0 *a1, struct s_1443a7770_1 *a2, uint64_t a3);
void sub_1443a8440(void *a1);
void sub_1443a8530(struct s_1443a8530_0 *a1, uint32_t a2);
void sub_1443a8570(void *a1, void *a2, void *a3, void *a4);
uint128_t sub_1443a85f0(struct s_1443a85f0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1443a89a0(struct s_1443a89a0_0 *a1, uint32_t a2, struct s_1443a89a0_2 *a3, struct s_1443a89a0_3 *a4);
uint128_t sub_1443a8d20(struct s_1443a8d20_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_1443a8fa0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_1443a9030(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1443a90f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t class_1465f4e20__vf19(struct class_1465f4e20 *self);
int16_t class_1465f4e20__vf27(struct class_1465f4e20 *self);
void sub_1443a9200(struct class_1465f4e20 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
uint128_t sub_1443a9290(void *a1);
uint128_t sub_1443a9860(void *a1);
void sub_1443aa2a0(struct class_1465f4f30 *a1, void *a2, uint32_t a3);
void sub_1443aa370(struct class_1465f4f30 *a1, void *a2, uint32_t a3);
void sub_1443aa410(struct class_1465f4f30 *a1, void *a2, uint32_t a3);
void sub_1443aa4b0(struct class_1465f4f30 *a1, void *a2, uint32_t a3);
void sub_1443aa530(struct class_1465f4e20 *a1);
uint64_t sub_1443aa590(struct s_144f13100_0 *a1, void *a2);
uint64_t sub_1443aa5a0(struct s_1443aa5a0_0 *a1, void *a2);
struct s_1443aa610_0 *sub_1443aa610(struct s_1443aa610_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
