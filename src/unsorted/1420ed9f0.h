#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ed9f0_32 s_140001440_32
#define s_1420ed9f0_33 s_140082570_33
#define s_1420ed9f0_35 s_1400eedf0_33

#define FD_SLOTS_class_146601190 \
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
    fn_t vf10;
struct class_146601190_vtbl { FD_SLOTS_class_146601190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146601190_vtbl) == 88, "");
#define FD_FIELDS_class_146601190 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_146601190 { union { struct class_146601190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146601190 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146601190) == 32, "");
struct s_1420ed9f0_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ed9f0_34) == 4592, "");

struct class_146601190;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
