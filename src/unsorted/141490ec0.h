#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146546908 \
    fn_t vf0_deleting_dtor;
struct class_146546908_vtbl { FD_SLOTS_class_146546908 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546908_vtbl) == 8, "");
#define FD_FIELDS_class_146546908 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint16_t f0xc_16; \
            uint8_t _pad_0xe[2]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[8]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[8]; \
            uint32_t f0x60_32; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[24]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[16]; \
            uint64_t f0x48_64; \
        }; \
    };
struct class_146546908 { union { struct class_146546908_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546908 
#ifdef __cplusplus
float sub_1416af360(struct s_1400016d0_33 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6); float sub_1416af6d0(void *a2, void *a3); struct class_146546908 * ctor(); struct class_146546908 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546908) == 120, "");

struct class_146546908;

extern const uint8_t g_146546908[];


#ifdef __cplusplus
}
#endif
