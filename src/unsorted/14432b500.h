#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14432b660_32 s_140005570_0
#define s_14432b500_33 s_1400535c0_34
#define s_14432b500_34 s_1419c6e80_69
#define s_14432b5d0_33 s_1400535c0_34
#define s_14432b660_0 s_14016e410_0
#define s_14432ba60_0 s_140214ba0_0
#define s_14432bb00_0 s_140019090_34
#define s_14432bc00_0 s_1400277e0_0
#define s_14432c050_1 s_14002dec0_36
#define s_14432c050_35 s_1400535c0_34

#define FD_SLOTS_class_1465c4f80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c4f80_vtbl { FD_SLOTS_class_1465c4f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4f80_vtbl) == 56, "");
#define FD_SLOTS_class_1465c4ff0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465c4ff0_vtbl { FD_SLOTS_class_1465c4ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4ff0_vtbl) == 24, "");
#define FD_SLOTS_class_1465d1ae0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465d1ae0_vtbl { FD_SLOTS_class_1465d1ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1ae0_vtbl) == 24, "");
#define FD_FIELDS_class_1465c4f80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1465c4f80 { union { struct class_1465c4f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4f80 
#ifdef __cplusplus
struct class_1465c4f80 * ctor(); struct class_1465c4f80 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_14002dec0_36 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4f80) == 40, "");
#define FD_FIELDS_class_1465c4ff0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465c4ff0 { union { struct class_1465c4ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4ff0 
#ifdef __cplusplus
struct class_1465c4ff0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4ff0) == 24, "");
#define FD_FIELDS_class_1465d1ae0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d1ae0 { union { struct class_1465d1ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1ae0) == 16, "");
struct s_14432b500_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432b500_1) == 40, "");
struct s_14432b500_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432b500_32) == 48, "");
struct s_14432b5d0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432b5d0_1) == 40, "");
struct s_14432b5d0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432b5d0_32) == 48, "");
struct s_14432c050_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c050_32) == 32, "");
struct s_14432c050_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c050_33) == 40, "");
struct s_14432c050_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c050_34) == 48, "");

struct class_14659e650;
struct class_1465c4f80;
struct class_1465c4ff0;
struct class_1465c5010;
struct class_1465d1ae0;
struct s_14432b500_1;
struct s_14432b5d0_1;
struct s_14016e410_0;
struct s_140214ba0_0;
struct s_140019090_34;
struct s_1400277e0_0;
struct s_14002dec0_36;

extern const uint8_t g_1465c4f80[];
extern const uint8_t g_1465d1ae0[];
extern uint64_t g_146cbd930;
extern uint64_t g_146cbda48;
extern uint64_t g_146cbdba8;

void class_1465c5010__vf7(uint64_t a1, struct s_14432b5d0_1 *a2);
struct class_14659e650 *class_1465c5010__vf9(void);
uint64_t sub_14432b660(struct s_14432b660_0 *a1, struct s_14432ba60_0 *a2);
uint64_t sub_14432ba60(struct s_14432ba60_0 *a1);
uint64_t sub_14432bae0(uint64_t a1, void *a2);
void *sub_14432bb00(struct s_14432bb00_0 *a1, struct s_14432ba60_0 *a2);
uint64_t sub_14432bc00(struct s_14432bc00_0 *a1, uint32_t a2, uint8_t a3);
struct class_14659e650 *sub_14432bf40(void);
struct class_1465c4ff0 *sub_14432bf50(void);
struct class_1465d1ae0 *sub_14432bf80(void);
struct class_1465c4f80 *sub_14432bfb0(void);
void sub_14432bfe0(uint64_t a1, struct class_1465c4f80 *a2);
struct class_14659e650 *class_1465c4f80__vf6(void);

#ifdef __cplusplus
}
#endif
