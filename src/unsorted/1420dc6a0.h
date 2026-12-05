#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420dc6a0_32 s_140001440_32
#define s_1420dc6a0_34 s_140001550_33

#define FD_SLOTS_class_1466219d0 \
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
struct class_1466219d0_vtbl { FD_SLOTS_class_1466219d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466219d0_vtbl) == 88, "");
#define FD_FIELDS_class_1466219d0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t _pad_0x1c[4];
struct class_1466219d0 { union { struct class_1466219d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466219d0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466219d0) == 32, "");
struct s_1420dc6a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dc6a0_33) == 52, "");

struct class_1466219d0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
