#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b8cf0_0 s_14003ef50_0
#define s_1450b8cc0_0 s_14003ef50_33
#define s_1450b8cf0_32 s_14003ef50_33
#define s_1450b8a10_0 s_14041de20_0
#define s_1450b8a10_32 s_1407f3590_32
#define s_1450b8a10_1 s_140005030_32
#define s_1450b8a10_2 s_1400535c0_34
#define s_1450b8a10_33 s_140002320_36
#define s_1450b8d60_2 s_1450b8ae0_2
#define s_1450b8d60_32 s_1450b8ae0_32
#define s_1450b8ae0_33 s_140003fc0_0
#define s_1450b8ae0_34 s_140014c20_0
#define s_1450b8ae0_35 s_140003fc0_0
#define s_1450b8ae0_36 s_141761750_0
#define s_1450b8d60_36 s_1450b8ae0_36
#define s_1450b8d60_33 s_140003fc0_0
#define s_1450b8d60_34 s_140014c20_0
#define s_1450b8d60_35 s_140003fc0_0

#define FD_SLOTS_class_146683ed0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146683ed0_vtbl { FD_SLOTS_class_146683ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683ed0_vtbl) == 24, "");
#define FD_SLOTS_class_146683ef0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146683ef0_vtbl { FD_SLOTS_class_146683ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683ef0_vtbl) == 24, "");
#define FD_FIELDS_class_146683ed0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32;
struct class_146683ed0 { union { struct class_146683ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683ed0) == 28, "");
#define FD_FIELDS_class_146683ef0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32;
struct class_146683ef0 { union { struct class_146683ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683ef0) == 28, "");
struct s_1450b8ae0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8ae0_2) == 12, "");
struct s_1450b8ae0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8ae0_32) == 40, "");

struct class_146683ed0;
struct class_146683ef0;
struct s_14041de20_0;
struct s_140005030_32;
struct s_1400535c0_34;
struct s_1450b8ae0_2;
struct s_14003ef50_33;
struct s_14003ef50_0;
struct s_1450b8ae0_2;

uint64_t sub_1450b8a10(struct s_1450b8a10_0 *a1, struct s_1450b8a10_1 *a2, struct s_1450b8a10_2 *a3);
void class_146683ed0__vf1(struct class_146683ed0 *self, void *a2, struct s_1450b8ae0_2 *a3);
void *sub_1450b8cc0(struct s_1450b8cc0_0 *a1);
int8_t sub_1450b8cf0(struct s_1450b8cf0_0 *a1, void *a2);
void class_146683ef0__vf1(struct class_146683ef0 *self, void *a2, struct s_1450b8d60_2 *a3);

#ifdef __cplusplus
}
#endif
