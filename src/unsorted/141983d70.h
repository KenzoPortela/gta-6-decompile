#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141983d70_1 s_14002dec0_36
#define s_141983d70_32 s_140001440_32
#define s_141983d70_34 s_140006c10_32

#define FD_SLOTS_class_146475930 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146475930_vtbl { FD_SLOTS_class_146475930 } __attribute__((packed));
_Static_assert(sizeof(struct class_146475930_vtbl) == 56, "");
#define FD_SLOTS_class_146475970 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146475970_vtbl { FD_SLOTS_class_146475970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146475970_vtbl) == 80, "");
#define FD_FIELDS_class_146475930 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146475930 { union { struct class_146475930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146475930 
#ifdef __cplusplus
struct class_146475930 * ctor(); uint64_t vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146475930) == 24, "");
#define FD_FIELDS_class_146475970 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad_0xa[2]; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint64_t f0xc_64; \
        }; \
    };
struct class_146475970 { union { struct class_146475970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146475970 
#ifdef __cplusplus
struct class_146475970 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146475970) == 24, "");
struct s_141983d70_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983d70_33) == 32, "");

struct class_146475930;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
