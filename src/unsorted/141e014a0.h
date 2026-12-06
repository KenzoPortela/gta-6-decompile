#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e014a0_39 s_140034e90_1
#define s_141e014a0_47 s_140075a70_38
#define s_141e014a0_40 s_14010ab40_32
#define s_141e014a0_41 s_14010ab40_32
#define s_141e014a0_36 s_14036ec40_0
#define s_141e014a0_32 s_1418c1be0_1
#define s_141e014a0_38 s_1411b26d0_39
#define s_141e014a0_42 s_1400065c0_32
#define s_141e014a0_43 s_1400065c0_32
#define s_141e014a0_44 s_14001bfc0_32
#define s_141e014a0_45 s_140014250_35
#define s_141e014a0_46 s_140014250_35

#define FD_SLOTS_class_1466a19e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a19e0_vtbl { FD_SLOTS_class_1466a19e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a19e0_vtbl) == 48, "");
#define FD_FIELDS_class_1466a19e0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466a19b0 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint32_t f0x20_32; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1466a19e0 { union { struct class_1466a19e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a19e0 
#ifdef __cplusplus
__regs_t vf4(struct s_141e014a0_1 *a2); struct class_1466a19e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a19e0) == 40, "");
struct s_141e014a0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e014a0_1) == 40, "");
struct s_141e014a0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e014a0_35) == 54, "");
#define s_141e014a0_37 class_1465e3520
#define s_141e014a0_34 class_146696f80
#define s_141e014a0_33 class_146699020

struct class_1466a19e0;
struct s_141e014a0_1;


#ifdef __cplusplus
}
#endif
