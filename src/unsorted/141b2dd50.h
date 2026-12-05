#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b2dd50_0 s_140cac2c0_0
#define s_141b2deb0_1 s_141b2dd50_32
#define s_14225c4a0_0 s_1400f1680_0

#define FD_SLOTS_class_14619cd70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619cd70_vtbl { FD_SLOTS_class_14619cd70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619cd70_vtbl) == 72, "");
#define FD_FIELDS_class_14619cd70 \
    uint32_t f0x8_32;
struct class_14619cd70 { union { struct class_14619cd70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619cd70 
#ifdef __cplusplus
struct class_14619cd70 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619cd70) == 12, "");
struct s_141b2dd50_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[1];
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b2dd50_32) == 84, "");
struct s_141b2deb0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b2deb0_32) == 16, "");

struct s_140cac2c0_0;
struct s_141b2dd50_32;
struct s_1400f1680_0;

void sub_141b2dd50(struct s_141b2dd50_0 *a1, float a2);
int8_t sub_141b2deb0(struct s_14225c4a0_0 *a1, struct s_141b2deb0_1 *a2);

#ifdef __cplusplus
}
#endif
