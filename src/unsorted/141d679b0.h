#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146645d70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146645d70_vtbl { FD_SLOTS_class_146645d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645d70_vtbl) == 24, "");
#define FD_FIELDS_class_146645d70 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[16]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint64_t f0x7c_64; \
            uint32_t f0x84_32; \
            uint8_t _pad_0x88[4]; \
            uint32_t f0x8c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[124]; \
            uint64_t f0x84_64; \
        }; \
    };
struct class_146645d70 { union { struct class_146645d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645d70 
#ifdef __cplusplus
struct class_1465b7dc0 * vf2(); struct class_146645d70 * ctor(); struct class_146645d70 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645d70) == 144, "");

struct class_146645d70;

extern const uint8_t g_146645d70[];


#ifdef __cplusplus
}
#endif
