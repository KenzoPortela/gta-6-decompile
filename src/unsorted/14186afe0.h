#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14186b030_32 s_1400ca9a0_35
#define s_14186b030_33 s_140003c30_33
#define s_14186b030_34 s_141444690_34
#define s_14186b030_35 s_140014c20_0
#define s_14186b030_36 s_140ac4660_32
#define s_14186b030_37 s_1405d1f50_32
#define s_14186b030_38 s_140014c20_0
#define s_14186b030_39 s_140f26b00_32
#define s_14186b030_40 s_140ac4660_32
#define s_14186b030_41 s_140014c20_0
#define s_14186b030_42 s_140014c20_0
#define s_14186b030_44 s_14109f460_40

#define FD_SLOTS_class_14640ac10 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall;
struct class_14640ac10_vtbl { FD_SLOTS_class_14640ac10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640ac10_vtbl) == 96, "");
#define FD_FIELDS_class_14640ac10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[28]; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[976]; \
            uint32_t f0x3f8_32; \
            uint8_t _pad_0x3fc[452]; \
            uint32_t f0x5c0_32; \
            uint8_t _pad_0x5c4[8]; \
            uint64_t f0x5cc_64; \
            uint16_t f0x5d4_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1480]; \
            uint32_t f0x5d0_32; \
        }; \
    };
struct class_14640ac10 { union { struct class_14640ac10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640ac10 
#ifdef __cplusplus
uint64_t vf9(); void vf5(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640ac10) == 1494, "");
struct s_14186b030_43 {
    uint8_t _pad_0x0[1493];
    uint8_t f0x5d5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186b030_43) == 1494, "");
#define s_14186b030_0 class_146402480

struct class_14640ac10;
#define s_14186b030_0 class_146402480
struct class_146402480;

int8_t sub_14186b030(struct s_14186b030_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
