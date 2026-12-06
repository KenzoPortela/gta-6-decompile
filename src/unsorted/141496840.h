#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141496840_1 s_141434990_2
#define s_141496840_32 s_140082570_33
#define s_141496940_32 s_140080650_33
#define s_141496940_33 s_140001440_34

#define FD_SLOTS_class_146525ee0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146525ee0_vtbl { FD_SLOTS_class_146525ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146525ee0_vtbl) == 80, "");
#define FD_FIELDS_class_146525ee0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t f0x2a_8; \
            uint8_t f0x2b_8; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t f0x2e_8; \
            uint8_t _pad_0x2f[1]; \
            uint64_t f0x30_64;  \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[6]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint16_t f0x38_16; \
        }; \
    };
struct class_146525ee0 { union { struct class_146525ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146525ee0 
#ifdef __cplusplus
int32_t vf4(); struct class_146525ee0 * ctor(); struct class_146525ee0 * deleting_dtor(uint32_t a2); uint64_t vf7(void *a2, struct s_143029610_2 *a3); void sub_143028eb0(struct s_141699640_1 *a2); void vf1(); void vf6(struct s_141699640_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146525ee0) == 80, "");
struct s_141496840_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[796];
    uint32_t f0x3f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496840_33) == 1012, "");
#define s_141496840_0 class_1463775d0
#define s_141496900_0 class_146525ee0

#define s_141496840_0 class_1463775d0
struct class_1463775d0;
struct s_141434990_2;
#define s_141496900_0 class_146525ee0
struct class_146525ee0;

void sub_141496840(struct s_141496840_0 *a1, struct s_141496840_1 *a2);
void sub_141496900(struct s_141496900_0 *a1, uint32_t a2);
int32_t sub_141496940(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
