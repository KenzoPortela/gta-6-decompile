#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416fb160_32 s_140001440_32
#define s_1416fb160_33 s_1405d1950_33
#define s_1416fb160_34 s_140001440_34
#define s_1416fb160_35 s_140096f50_198

#define FD_SLOTS_class_1466173d0 \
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
struct class_1466173d0_vtbl { FD_SLOTS_class_1466173d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466173d0_vtbl) == 88, "");
#define FD_FIELDS_class_1466173d0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t _pad_0x1c[4];
struct class_1466173d0 { union { struct class_1466173d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466173d0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466173d0) == 32, "");

struct class_1466173d0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
