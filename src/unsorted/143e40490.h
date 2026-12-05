#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e41ab0_1 s_1408a0000_0
#define s_143e40860_32 s_140b59ad0_33
#define s_143e40a50_1 s_140b59ad0_33
#define s_143e40490_0 s_140ddc690_0
#define s_143e404a0_32 s_14006be10_32
#define s_143e405b0_34 s_140001830_35
#define s_143e405b0_35 s_140150ab0_32
#define s_143e405b0_36 s_140014c60_34
#define s_143e40860_0 s_143e40760_0
#define s_143e40a50_0 s_143e40760_0
#define s_143e40bd0_0 s_143e40760_0
#define s_143e40b80_1 s_1402432d0_32
#define s_143e40ce0_0 s_143e40c60_0
#define s_143e40d10_0 s_1406dc2a0_32
#define s_143e40d10_1 s_140003fc0_0
#define s_143e40e80_32 s_14003b570_1
#define s_143e41190_0 s_140283d30_33
#define s_143e411a0_0 s_140283d30_33
#define s_143e411b0_0 s_1400b0050_34
#define s_143e411d0_0 s_140015330_32
#define s_143e411f0_0 s_1400e7bc0_33
#define s_143e41300_0 s_140143bb0_42

#define FD_SLOTS_class_1465589a0 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1465589a0_vtbl { FD_SLOTS_class_1465589a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465589a0_vtbl) == 128, "");
#define FD_FIELDS_class_1465589a0 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[32]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;
struct class_1465589a0 { union { struct class_1465589a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465589a0 
#ifdef __cplusplus
struct class_1465589a0 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465589a0) == 128, "");
struct s_143e404a0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint8_t f0x80_8;
    uint8_t f0x81_8;
    uint8_t f0x82_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e404a0_0) == 131, "");
struct s_143e405b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e405b0_32) == 40, "");
struct s_143e405b0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e405b0_33) == 41, "");
struct s_143e405b0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e405b0_37) == 24, "");
struct s_143e40760_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[3];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e40760_0) == 160, "");
struct s_143e40c60_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[60];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e40c60_0) == 229, "");
struct s_143e40e80_1 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e40e80_1) == 116, "");
struct s_143e41270_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e41270_0) == 136, "");
struct s_143e413c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e413c0_32) == 18, "");
#define s_143e40e40_0 class_1465a4360
#define s_143e41b50_0 class_1465a4360
#define s_143e41b90_0 class_1465a4360

struct class_1465589a0;
struct class_1465a4360;
struct s_140ddc690_0;
struct s_143e404a0_0;
struct s_143e40760_0;
struct s_143e40760_0;
struct s_143e40760_0;
struct s_140b59ad0_33;
struct s_1402432d0_32;
struct s_143e40760_0;
struct s_143e40c60_0;
struct s_143e40c60_0;
struct s_1406dc2a0_32;
struct s_140003fc0_0;
#define s_143e40e40_0 class_1465a4360
struct class_1465a4360;
struct s_143e40e80_1;
struct s_140283d30_33;
struct s_140283d30_33;
struct s_1400b0050_34;
struct s_140015330_32;
struct s_1400e7bc0_33;
struct s_143e41270_0;
struct s_140143bb0_42;
struct s_1408a0000_0;
#define s_143e41b50_0 class_1465a4360
struct class_1465a4360;

extern const uint8_t g_1465589a0[];
extern const uint8_t g_146558ac0[];
extern const uint8_t g_146558ad8[];
extern const uint8_t g_146558af0[];
extern const uint8_t g_146558b08[];
extern uint8_t g_1498cc1dc;

struct s_143e40490_0 *sub_143e40490(struct s_143e40490_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4);
struct s_143e404a0_0 *sub_143e404a0(struct s_143e404a0_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5);
void sub_143e40760(struct s_143e40760_0 *a1);
int8_t sub_143e40810(void);
uint64_t sub_143e40830(void *a1);
int32_t sub_143e40860(struct s_143e40860_0 *a1, uint32_t a2, uint64_t a3);
void *sub_143e40a00(uint32_t a1, void *a2, uint32_t a3);
void sub_143e40a50(struct s_143e40a50_0 *a1, struct s_143e40a50_1 *a2);
void sub_143e40b80(uint32_t a1, struct s_143e40b80_1 *a2, uint64_t a3);
void sub_143e40bc0(void);
void sub_143e40bd0(struct s_143e40bd0_0 *a1);
void sub_143e40c60(struct s_143e40c60_0 *a1);
struct s_143e40bd0_0 *sub_143e40cb0(struct s_143e40bd0_0 *a1, uint32_t a2);
void sub_143e40ce0(struct s_143e40ce0_0 *a1);
void sub_143e40d10(struct s_143e40d10_0 *a1, struct s_143e40d10_1 *a2);
int32_t sub_143e40e40(struct s_143e40e40_0 *a1);
int32_t sub_143e40e80(struct class_1465a4360 *a1, struct s_143e40e80_1 *a2, uint8_t a3);
void sub_143e41190(struct s_143e41190_0 *a1);
void sub_143e411a0(struct s_143e411a0_0 *a1);
void sub_143e411b0(struct s_143e411b0_0 *a1, uint64_t a2);
void sub_143e411d0(struct s_143e411d0_0 *a1, uint64_t a2);
uint64_t sub_143e411f0(struct s_143e411f0_0 *a1, uint32_t a2);
void sub_143e41270(struct s_143e41270_0 *a1, void *a2);
int8_t sub_143e412b0(struct class_1465a4360 *a1, uint8_t a2);
struct s_143e41300_0 *sub_143e41300(struct s_143e41300_0 *a1, ...);
int32_t sub_143e413c0(void *a1, void *a2, uint64_t a3);
void *sub_143e418e0(void *a1, uint64_t a2);
int8_t sub_143e41a30(uint64_t a1, uint64_t a2);
int8_t sub_143e41a50(uint64_t a1);
uint64_t sub_143e41a70(uint64_t a1, void *a2);
int8_t sub_143e41ab0(uint64_t a1, struct s_143e41ab0_1 *a2);
void sub_143e41b40(void *a1);
int8_t sub_143e41b50(struct s_143e41b50_0 *a1);
uint64_t sub_143e41b90(struct class_1465a4360 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
