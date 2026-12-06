#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464fac10 \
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
struct class_1464fac10_vtbl { FD_SLOTS_class_1464fac10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fac10_vtbl) == 88, "");
#define FD_FIELDS_class_1464fac10 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1464fac10 { union { struct class_1464fac10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fac10 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fac10) == 32, "");

struct class_1464fac10;

extern const uint8_t g_1464fac10[];

struct class_1464fac10 *sub_1437143f0(void);
void sub_143714430(uint64_t a1, struct class_1464fac10 *a2);

#ifdef __cplusplus
}
#endif
