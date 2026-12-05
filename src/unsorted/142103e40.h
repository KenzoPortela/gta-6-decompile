#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142103e40_32 s_140001440_32

#define FD_SLOTS_class_146643c10 \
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
struct class_146643c10_vtbl { FD_SLOTS_class_146643c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146643c10_vtbl) == 88, "");
#define FD_FIELDS_class_146643c10 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_146643c10 { union { struct class_146643c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146643c10 
#ifdef __cplusplus
int8_t vf4(); struct class_146643c10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146643c10) == 24, "");

struct class_146643c10;


#ifdef __cplusplus
}
#endif
