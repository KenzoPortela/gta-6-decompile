#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e1860 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463e1860_vtbl { FD_SLOTS_class_1463e1860 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1860_vtbl) == 96, "");
#define FD_FIELDS_class_1463e1860 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint64_t f0x34_64; \
        }; \
    };
struct class_1463e1860 { union { struct class_1463e1860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e1860 
#ifdef __cplusplus
struct class_1463e1860 * ctor(); struct class_1463e1860 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1860) == 64, "");

struct class_1463e1860;

extern const uint8_t g_1463e1860[];


#ifdef __cplusplus
}
#endif
