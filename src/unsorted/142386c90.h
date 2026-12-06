#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142386e30_0 s_142386e00_0
#define s_142386ea0_0 s_142386e00_0
#define s_142386f60_0 s_142386e00_0
#define s_142387120_0 s_142386e00_0
#define s_142387170_32 s_140245e50_32
#define s_142387170_33 s_140080c20_0

#define FD_SLOTS_class_1461cac40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461cac40_vtbl { FD_SLOTS_class_1461cac40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cac40_vtbl) == 96, "");
#define FD_FIELDS_class_1461cac40 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[24]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64; \
    uint8_t f0x40_8;
struct class_1461cac40 { union { struct class_1461cac40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cac40 
#ifdef __cplusplus
struct class_1461cac40 * deleting_dtor(uint32_t a2); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cac40) == 65, "");
struct s_142386e00_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142386e00_0) == 45, "");
struct s_142387170_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142387170_34) == 24, "");
#define s_142387170_0 class_1461cac40

struct class_1461cac40;
struct class_1461cc640;
struct class_14659e650;
struct s_142386e00_0;
struct s_142386e00_0;
struct s_142386e00_0;
struct s_142386e00_0;
struct s_142386e00_0;
#define s_142387170_0 class_1461cac40
struct class_1461cac40;
struct s_142f61710_0;

extern const uint8_t g_1461cac40[];
extern uint32_t g_14687a948;
extern uint32_t g_14687ad18;
extern uint32_t g_14687aee8;
extern uint64_t g_14687b558;
extern uint32_t g_14687b5f0;
extern uint8_t g_146886b70[];
extern uint8_t g_146886b84[];
extern uint8_t g_146886b88[];
extern uint8_t g_146886b8c[];
extern uint8_t g_146886bbc[];

uint64_t sub_142386c90(uint64_t a1, struct class_1461cac40 *a2);
int8_t sub_142386cc0(uint64_t a1, void *a2);
void *sub_142386cf0(uint64_t a1, void *a2);
void *sub_142386d10(uint64_t a1, void *a2);
uint64_t sub_142386d80(void *a1, uint64_t a2);
struct class_14659e650 *class_1461cac40__vf7(void);
uint128_t sub_142386e00(struct s_142386e00_0 *a1);
void sub_142386e30(struct s_142386e30_0 *a1, struct s_142f61710_0 *a2);
void sub_142386ea0(struct s_142386ea0_0 *a1, void *a2);
void sub_142386f60(struct s_142386f60_0 *a1, void *a2);
uint64_t sub_1423870e0(int32_t a1);
uint128_t sub_142387120(struct s_142387120_0 *a1);
uint64_t sub_142387150(uint64_t a1, uint32_t a2);
uint64_t sub_142387170(struct s_142387170_0 *a1);
void sub_142387290(void *a1);
void sub_1423872a0(void *a1);
void sub_1423872b0(void *a1);
uint64_t sub_1423872c0(uint64_t a1, uint32_t a2);
uint64_t sub_1423872e0(uint64_t a1, uint32_t a2);
uint64_t sub_142387300(uint64_t a1, uint32_t a2);
int8_t sub_142387320(uint32_t a1);
int8_t sub_142387350(uint32_t a1);
void sub_142387380(void *a1);
uint64_t sub_142387390(uint64_t a1, uint32_t a2);
int8_t class_1461cc640__vf0(uint64_t a1, void *a2);
void *class_1461cc640__vf1(uint64_t a1, void *a2);
void sub_142387430(void *a1);

#ifdef __cplusplus
}
#endif
