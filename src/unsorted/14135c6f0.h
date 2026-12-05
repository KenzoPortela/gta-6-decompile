#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14135c720_34 s_140001830_35
#define s_14135c720_35 s_140150ab0_32
#define s_14135c720_36 s_140150ab0_32
#define s_14135c720_37 s_140014c60_34
#define s_14135c720_44 s_1400189b0_35

#define FD_SLOTS_class_1463cdb10 \
    fn_t vf0_deleting_dtor;
struct class_1463cdb10_vtbl { FD_SLOTS_class_1463cdb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdb10_vtbl) == 8, "");
#define FD_SLOTS_class_1463cde98 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463cde98_vtbl { FD_SLOTS_class_1463cde98 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cde98_vtbl) == 16, "");
#define FD_FIELDS_class_1463cdb10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[280]; \
            uint32_t f0x140_32; \
            uint32_t f0x144_32; \
            uint64_t f0x148_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[296]; \
            uint64_t f0x140_64; \
        }; \
    };
struct class_1463cdb10 { union { struct class_1463cdb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cdb10 
#ifdef __cplusplus
struct class_1463cdb10 * ctor(); struct class_1463cdb10 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cdb10) == 336, "");
#define FD_FIELDS_class_1463cde98 \
    union { uint64_t f0x8_64; struct class_1463cde98 *f0x8_p; }; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[24]; \
    uint16_t f0x38_16; \
    uint8_t _pad_0x3a[2]; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[7]; \
    uint64_t f0x68_64; \
    union { uint64_t f0x70_64; struct class_1463cd830 *f0x70_p; }; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4]; \
    uint64_t f0x80_64; \
    uint8_t _pad_0x88[8]; \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[4]; \
    uint64_t f0x98_64; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[4]; \
    uint64_t f0xa8_64; \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[4]; \
    uint64_t f0xb8_64; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[4]; \
    uint64_t f0xc8_64;
struct class_1463cde98 { union { struct class_1463cde98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cde98 
#ifdef __cplusplus
struct class_1463cde98 * ctor(struct class_1463cd830 *a2); struct class_1463cde98 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cde98) == 208, "");
struct s_14135c720_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c720_32) == 32, "");
struct s_14135c720_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c720_33) == 41, "");
struct s_14135c720_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c720_38) == 24, "");
struct s_14135c720_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c720_39) == 40, "");
struct s_14135c720_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c720_40) == 40, "");
struct s_14135c720_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c720_41) == 16, "");
struct s_14135c720_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c720_42) == 32, "");
struct s_14135c720_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c720_43) == 32, "");

struct class_1463cd830;

extern const uint8_t g_1463cd830[];


#ifdef __cplusplus
}
#endif
