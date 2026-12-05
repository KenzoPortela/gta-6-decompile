#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140180fe0.h"
#define s_141ae8480_32 s_1400016d0_33
#define s_141ae85f0_1 s_1400016d0_33
#define s_141ae94a0_2 s_1400016d0_33
#define s_141ae94a0_1 s_1400d1530_41
#define s_141ae8eb0_32 s_14010ab40_32
#define s_141ae8eb0_33 s_14010ab40_32
#define s_141ae8eb0_0 s_14036ec40_0
#define s_141ae85f0_33 s_1400019e0_34
#define s_141ae85f0_34 s_140001440_34
#define s_141ae85f0_35 s_1400019e0_34
#define s_141ae8860_32 s_1400f3720_54
#define s_141ae8eb0_34 s_14001de10_33
#define s_141ae8eb0_35 s_14001de10_33
#define s_141ae8eb0_36 s_14039dc10_71
#define s_141ae8eb0_37 s_14001de10_33
#define s_141ae94a0_32 s_1400027a0_34
#define s_141ae94a0_34 s_1402f3050_36
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464ea810 FD_SLOTS_class_146488ca0
struct class_1464ea810_vtbl { FD_SLOTS_class_1464ea810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ea810_vtbl) == 1304, "");
#define FD_SLOTS_class_146636500 FD_SLOTS_class_146639ac0 \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146636500_vtbl { FD_SLOTS_class_146636500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146636500_vtbl) == 24, "");
#define FD_FIELDS_class_1464ea810 FD_FIELDS_class_146488ca0
struct class_1464ea810 { union { struct class_1464ea810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ea810 
#ifdef __cplusplus
int32_t vf50(void *a2); struct class_1464ea810 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); void vf162();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ea810) == 172232, "");
#define FD_FIELDS_class_146636500 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    union { uint64_t f0x18_64; struct class_146636410 *f0x18_p; };
struct class_146636500 { union { struct class_146636500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146636500 
#ifdef __cplusplus
struct class_146636500 * ctor(struct class_146636410 *a2, uint32_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146636500) == 32, "");
struct s_141ae8410_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae8410_32) == 24, "");
struct s_141ae8480_33 {
    uint8_t _pad_0x0[3785];
    uint8_t f0xec9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae8480_33) == 3786, "");
struct s_141ae8a10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae8a10_0) == 16, "");
struct s_141ae8a10_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae8a10_32) == 20, "");
struct s_141ae8a10_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae8a10_33) == 24, "");
struct s_141ae8ab0_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[3];
    uint8_t f0x127_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae8ab0_0) == 296, "");
struct s_141ae8ab0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae8ab0_32) == 32, "");
struct s_141ae8ab0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae8ab0_33) == 32, "");
struct s_141ae8ab0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae8ab0_34) == 32, "");
struct s_141ae8ab0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae8ab0_35) == 16, "");
struct s_141ae94a0_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae94a0_33) == 2352, "");
struct s_141ae9540_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae9540_32) == 104, "");
struct s_141ae9580_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae9580_0) == 64, "");
struct s_141ae9580_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae9580_32) == 24, "");
struct s_141ae9580_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae9580_33) == 16, "");
#define s_141ae8e60_0 class_14630bae0
#define s_141ae8410_0 class_146568df0
#define s_141ae88a0_34 class_1465abf80
#define s_141ae85f0_32 class_1465ad820
#define s_141ae88a0_32 class_1465ad820
#define s_141ae8850_0 class_1465ad8c0
#define s_141ae8500_32 class_146628a10
#define s_141ae88a0_33 class_146628a10
#define s_141ae83c0_1 class_146636410
#define s_141ae8480_0 class_146669180

struct class_1461fb740;
struct class_1463544d0;
struct class_1464ea810;
struct class_1465f72c0;
struct class_146636410;
struct class_146636500;
struct class_146669180;
struct class_146697c50;
struct s_1400beae0_2;
#define s_141ae8410_0 class_146568df0
struct class_146568df0;
struct s_1400016d0_33;
#define s_141ae8850_0 class_1465ad8c0
struct class_1465ad8c0;
struct s_141ae8a10_0;
struct s_141ae8ab0_0;
#define s_141ae8e60_0 class_14630bae0
struct class_14630bae0;
struct s_1400d1530_41;
struct s_1400016d0_33;
struct s_141ae9580_0;
struct s_1404e9720_34;

extern const uint8_t g_1461fb740[];
extern const uint8_t g_1464ea810[];
extern const uint8_t g_146636500[];
extern uint32_t g_14908fca8;
extern uint8_t g_149fed3f8[];

void sub_141ae8410(struct s_141ae8410_0 *a1, struct class_146636500 *a2);
uint64_t sub_141ae8480(struct class_146669180 *a1, uint8_t a2, uint8_t a3);
struct class_1464ea810 *sub_141ae8500(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);
void sub_141ae8850(struct s_141ae8850_0 *a1, float a2);
int32_t sub_141ae8860(uint32_t a1);
void *sub_141ae88a0(uint32_t a1, uint8_t a2);
void sub_141ae8a10(struct s_141ae8a10_0 *a1);
uint64_t sub_141ae8aa0(struct s_141ae8ab0_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_141ae8ab0(struct s_141ae8ab0_0 *a1, uint32_t a2, uint32_t a3);
void *sub_141ae8de0(void *a1, uint64_t a2);
void *sub_141ae8e00(void *a1);
void sub_141ae8e60(struct s_141ae8e60_0 *a1);
uint64_t sub_141ae8eb0(struct class_146697c50 *a1, uint32_t a2);
uint64_t sub_141ae9450(uint32_t a1, uint32_t a2);
int8_t sub_141ae94a0(uint64_t a1, struct s_141ae94a0_1 *a2, struct s_141ae94a0_2 *a3);
void sub_141ae9580(struct s_141ae9580_0 *a1, struct class_146636500 *a2);

#ifdef __cplusplus
}
#endif
