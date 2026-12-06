#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14141d590_1 s_14001cf20_0
#define s_14141d590_33 s_1400019e0_34
#define s_14141d6b0_0 s_140ddc690_0

#define FD_SLOTS_class_1463ff270 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463ff270_vtbl { FD_SLOTS_class_1463ff270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff270_vtbl) == 72, "");
#define FD_FIELDS_class_1463ff270 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463ff270 { union { struct class_1463ff270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ff270 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463ff270 * ctor(struct class_1463ff270 *a2); struct class_1463ff270 * ctor_2(); struct class_1463ff270 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff270) == 32, "");
#define s_14141d6b0_1 class_1463ff270
#define s_14141d590_32 class_146628a10

struct class_1463ff270;
struct s_14001cf20_0;
struct s_140ddc690_0;

extern uint64_t g_14875e398;

struct s_14141d6b0_0 *sub_14141d6b0(struct s_14141d6b0_0 *a1, struct class_1463ff270 *a2);

#ifdef __cplusplus
}
#endif
