#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420dc840_32 s_140001550_32
#define s_1420dc840_33 s_140001440_32
#define s_1420dc840_34 s_1401eaf20_33
#define s_1420dc840_36 s_1401ec2b0_35
#define s_1420dc840_37 s_1401ec2b0_35
#define s_1420dc840_38 s_140003a10_33
#define s_1420dc840_39 s_140003a10_33

#define FD_SLOTS_class_1466216d0 \
    fn_t vf0_deleting_dtor; \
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
struct class_1466216d0_vtbl { FD_SLOTS_class_1466216d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466216d0_vtbl) == 88, "");
#define FD_FIELDS_class_1466216d0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[28]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[28]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4]; \
    uint8_t f0x70_8; \
    uint8_t _pad_0x71[3]; \
    uint32_t f0x74_32;
struct class_1466216d0 { union { struct class_1466216d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466216d0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1466216d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466216d0) == 120, "");
struct s_1420dc840_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[124];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[724];
    union { uint32_t f0x3d8_32; float f0x3d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dc840_35) == 988, "");

struct class_1466216d0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
