#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443b1060_0 s_14000ee70_32
#define s_1443b1000_0 s_1400fc120_0
#define s_1443b0660_0 s_14010feb0_0
#define s_1443b0af0_0 s_14010feb0_0
#define s_1443b0be0_0 s_14010feb0_0
#define s_1443b0ea0_0 s_14010feb0_0
#define s_1443b0660_32 s_14010ff10_32
#define s_1443b0660_33 s_14010ff10_33
#define s_1443b0ff0_0 s_1401104c0_0
#define s_1443b0aa0_2 s_140b48a20_1
#define s_1443b2020_0 s_14157ef20_1
#define s_1443b21c0_0 s_141ac8f10_0
#define s_1443b21f0_0 s_141ac8f10_0
#define s_1443b2290_0 s_141ac8f10_0
#define s_1443b1130_0 s_142436030_33
#define s_1443b0420_35 s_1400f25f0_32
#define s_1443b0660_35 s_1400b8f40_32
#define s_1443b0be0_33 s_1443b0be0_16
#define s_1443b0ea0_33 s_1443b0be0_16
#define s_1443b0fe0_0 s_140047cd0_0
#define s_1443b14c0_32 s_14001a900_33
#define s_1443b1e00_33 s_140003730_35
#define s_1443b21c0_32 s_140082520_32
#define s_1443b21f0_33 s_1443b21f0_32
#define s_140b48a20_1 s_140001830_35
#define s_142436030_33 s_14018d860_45
#define s_144e665b0_0 s_140c66920_0

#define FD_SLOTS_class_1465f4f18 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465f4f18_vtbl { FD_SLOTS_class_1465f4f18 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4f18_vtbl) == 16, "");
#define FD_FIELDS_class_1465f4f18 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1465f4f18 { union { struct class_1465f4f18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f4f18 
#ifdef __cplusplus
int8_t vf1(uint32_t a2, struct s_1443b1f90_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4f18) == 24, "");
struct s_1443b0420_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b0420_32) == 24, "");
struct s_1443b0420_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b0420_33) == 24, "");
struct s_1443b0420_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b0420_34) == 24, "");
struct s_1443b0660_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[36];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b0660_34) == 108, "");
struct s_1443b0be0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b0be0_16) == 24, "");
struct s_1443b0be0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b0be0_32) == 24, "");
struct s_1443b0d00_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b0d00_0) == 64, "");
struct s_1443b0ea0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b0ea0_32) == 24, "");
struct s_1443b10a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b10a0_0) == 32, "");
struct s_1443b10e0_0 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[8];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b10e0_0) == 189, "");
struct s_1443b14c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b14c0_0) == 16, "");
struct s_1443b1ab0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b1ab0_32) == 24, "");
struct s_1443b1b60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint16_t f0x38_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b1b60_0) == 58, "");
struct s_1443b1be0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b1be0_32) == 16, "");
struct s_1443b1e00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b1e00_32) == 16, "");
struct s_1443b1f90_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[49];
    uint32_t f0x39_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b1f90_2) == 61, "");
struct s_1443b20e0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b20e0_0) == 64, "");
struct s_1443b21f0_32 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b21f0_32) == 68, "");
struct s_1443b2290_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b2290_32) == 84, "");

struct class_1465f4590;
struct class_1465f4f18;
struct s_14010feb0_0;
struct s_140001830_35;
struct s_14010feb0_0;
struct s_14010feb0_0;
struct s_1443b0be0_16;
struct s_1443b0d00_0;
struct s_14010feb0_0;
struct s_140047cd0_0;
struct s_1401104c0_0;
struct s_1400fc120_0;
struct s_14000ee70_32;
struct s_1443b10a0_0;
struct s_1443b10e0_0;
struct s_14018d860_45;
struct s_1443b14c0_0;
struct s_1443b1b60_0;
struct s_1443b1f90_2;
struct s_14157ef20_1;
struct s_1443b20e0_0;
struct s_141ac8f10_0;
struct s_141ac8f10_0;
struct s_141ac8f10_0;
struct s_140c66920_0;
#define s_1451ab760_0 class_1465f4550
struct class_1465f4550;

extern const uint8_t g_1465f4580[];
extern const uint8_t g_1465f4590[];
extern const uint8_t g_1465f4f18[];
extern const uint8_t g_1467671fc[];
extern uint8_t g_14759a340[];
extern uint8_t g_14759a3f0[];
extern uint8_t g_149ab7e74[];
extern uint8_t g_149ab7e7c[];
extern uint64_t g_149ab7fe0;
extern uint32_t g_149ab7fe8;
extern uint8_t g_149ab7feb;
extern uint16_t g_149ab7fec;
extern uint64_t g_149ab8050;
extern uint8_t g_149ab8069;
extern uint8_t g_149ab806a;
extern uint32_t g_149ab80f4;
extern uint64_t g_149e25d40;
extern uint16_t g_149e25d50;
extern uint8_t g_149e25d58[];

uint64_t sub_1443b0230(void);
int32_t sub_1443b03d0(void *a1, void *a2);
void sub_1443b0420(void *a1);
void sub_1443b0660(struct s_1443b0660_0 *a1);
int32_t sub_1443b0aa0(uint32_t a1, int8_t a2, struct s_1443b0aa0_2 *a3, uint64_t a4);
void sub_1443b0af0(struct s_1443b0af0_0 *a1, void *a2, uint32_t a3);
struct s_1443b0be0_16 *sub_1443b0be0(struct s_1443b0be0_0 *a1);
int8_t sub_1443b0d00(struct s_1443b0d00_0 *a1);
void sub_1443b0d40(void *a1, uint32_t a2, void *a3);
void sub_1443b0ea0(struct s_1443b0ea0_0 *a1);
void sub_1443b0fe0(struct s_1443b0fe0_0 *a1);
void sub_1443b0ff0(struct s_1443b0ff0_0 *a1);
void sub_1443b1000(struct s_1443b1000_0 *a1);
__regs_t sub_1443b1060(struct s_1443b1060_0 *a1, uint64_t a2, void *a3);
int8_t sub_1443b1090(uint32_t a1);
void sub_1443b10a0(struct s_1443b10a0_0 *a1, uint64_t a2);
int8_t sub_1443b10e0(struct s_1443b10e0_0 *a1, uint32_t a2);
int8_t sub_1443b1110(struct s_1451ab760_0 *a1, uint32_t a2);
int32_t sub_1443b1130(struct s_1443b1130_0 *a1);
void sub_1443b1170(uint32_t a1);
int32_t sub_1443b11a0(void);
void sub_1443b1250(void);
void sub_1443b1270(void);
void sub_1443b1290(void);
int8_t sub_1443b12d0(void);
void sub_1443b1350(void);
void sub_1443b13c0(void);
void sub_1443b1400(void);
int8_t sub_1443b14c0(struct s_1443b14c0_0 *a1);
int32_t sub_1443b14e0(void *a1, uint32_t a2);
void sub_1443b1560(void *a1, void *a2);
void sub_1443b18d0(void *a1);
void *sub_1443b1ab0(uint32_t a1, uint32_t a2);
int32_t sub_1443b1b00(void);
void sub_1443b1b20(uint8_t a1);
void sub_1443b1b60(struct s_1443b1b60_0 *a1);
void sub_1443b1be0(void);
int8_t sub_1443b1e00(void *a1, uint16_t a2, uint32_t a3);
int16_t sub_1443b1e40(void);
uint64_t sub_1443b1e70(struct s_144e665b0_0 *a1, uint64_t a2, uint32_t a3);
uint64_t sub_1443b1ee0(uint64_t a1);
void sub_1443b1f40(uint64_t a1, void *a2, void *a3);
void sub_1443b1ff0(void);
int32_t sub_1443b2020(struct s_1443b2020_0 *a1);
uint128_t sub_1443b20e0(struct s_1443b20e0_0 *a1, uint64_t a2);
void sub_1443b2120(void);
void *sub_1443b21c0(struct s_1443b21c0_0 *a1);
void *sub_1443b21f0(struct s_1443b21f0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4);
void *sub_1443b2290(struct s_1443b2290_0 *a1);

#ifdef __cplusplus
}
#endif
