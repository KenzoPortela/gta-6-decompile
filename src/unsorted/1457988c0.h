#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145798e60_32 s_140505490_0
#define s_145799020_32 s_140019720_34
#define s_1457990e0_0 s_140003fc0_0

#define FD_SLOTS_class_14638cea0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14638cea0_vtbl { FD_SLOTS_class_14638cea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638cea0_vtbl) == 48, "");
#define FD_FIELDS_class_14638cea0
struct class_14638cea0 { union { struct class_14638cea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638cea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638cea0) == 8, "");
#define FD_FIELDS_class_1465cff50 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint16_t f0x40_16; \
            uint8_t _pad_0x42[2]; \
            uint64_t f0x44_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_1465cff50 { union { struct class_1465cff50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cff50 
#ifdef __cplusplus
struct class_1465cff50 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cff50) == 76, "");
#define s_145799020_33 class_146628a10

struct class_14630f060;
struct class_146310470;
struct class_14634d990;
struct class_14638b0b0;
struct class_14638cea0;
struct class_1463d5c40;
struct class_1463d5cd0;
struct class_14647c7f0;
struct class_14647eca0;
struct class_1464805c0;
struct class_146506310;
struct class_1465cff50;
struct class_1465d21c0;
struct class_1466406a0;
struct class_1466412a0;
struct class_146641560;
struct class_146645dc0;
struct class_146647120;
struct class_146647ba0;
struct class_146647d20;
struct class_1466c7160;
struct class_146719ff0;
struct class_14671a430;
struct class_14671af20;
struct class_14671b360;
struct s_140003fc0_0;

extern const uint8_t g_14634d990[];
extern const uint8_t g_14638cea0[];
extern const uint8_t g_14647eca0[];
extern const uint8_t g_146647d20[];

struct class_14634d990 *sub_1457988c0(struct class_14634d990 *a1, uint32_t a2);
struct class_14638b0b0 *sub_1457988f0(struct class_14638b0b0 *a1, uint32_t a2);
struct class_14638b0b0 *sub_145798920(struct class_14638b0b0 *a1, uint32_t a2);
struct class_1463d5cd0 *sub_145798950(struct class_1463d5cd0 *a1, uint32_t a2);
struct class_1463d5c40 *sub_145798980(struct class_1463d5c40 *a1, uint32_t a2);
struct class_1463d5c40 *sub_1457989b0(struct class_1463d5c40 *a1, uint32_t a2);
struct class_14647c7f0 *sub_1457989e0(struct class_14647c7f0 *a1, uint32_t a2);
struct class_14647eca0 *sub_145798a40(struct class_14647eca0 *a1, uint32_t a2);
struct class_146506310 *sub_145798ad0(struct class_146506310 *a1, uint32_t a2);
struct class_1465cff50 *sub_145798b00(struct class_1465cff50 *a1, uint32_t a2);
struct class_146647ba0 *sub_145798b30(struct class_146647ba0 *a1, uint32_t a2);
struct class_146647d20 *sub_145798b60(struct class_146647d20 *a1, uint32_t a2);
struct class_146647d20 *sub_145798bd0(struct class_146647d20 *a1, uint32_t a2);
struct class_1466412a0 *sub_145798c00(struct class_1466412a0 *a1, uint32_t a2);
struct class_146645dc0 *sub_145798c60(struct class_146645dc0 *a1, uint32_t a2);
struct class_1466412a0 *sub_145798c90(struct class_1466412a0 *a1, uint32_t a2);
struct class_146641560 *sub_145798cc0(struct class_146641560 *a1, uint32_t a2);
struct class_1466406a0 *sub_145798cf0(struct class_1466406a0 *a1, uint32_t a2);
struct class_14671b360 *sub_145798d20(struct class_14671b360 *a1, uint32_t a2);
struct class_14671b360 *sub_145798d50(struct class_14671b360 *a1, uint32_t a2);
struct class_146719ff0 *sub_145798d80(struct class_146719ff0 *a1, uint32_t a2);
struct class_14671a430 *sub_145798de0(struct class_14671a430 *a1, uint32_t a2);
struct class_14638cea0 *sub_145798e10(struct class_14638cea0 *a1, uint32_t a2);
void sub_145799010(void *a1);
void sub_145799020(void *a1);
void sub_1457990e0(struct s_1457990e0_0 *a1);
struct class_1465d21c0 *sub_145799210(struct class_1465d21c0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
