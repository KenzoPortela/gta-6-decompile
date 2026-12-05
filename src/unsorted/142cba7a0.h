#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146352030 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3;
struct class_146352030_vtbl { FD_SLOTS_class_146352030 } __attribute__((packed));
_Static_assert(sizeof(struct class_146352030_vtbl) == 32, "");
#define FD_SLOTS_class_1463697f0 FD_SLOTS_class_146352030
struct class_1463697f0_vtbl { FD_SLOTS_class_1463697f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463697f0_vtbl) == 32, "");
#define FD_FIELDS_class_146352030 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_146352030 { union { struct class_146352030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146352030 
#ifdef __cplusplus
struct class_146352030 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146352030) == 32, "");
#define FD_FIELDS_class_1463697f0 FD_FIELDS_class_146352030 \
    uint8_t _pad_0x20[8]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[8];
struct class_1463697f0 { union { struct class_1463697f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463697f0 
#ifdef __cplusplus
struct class_1463697f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463697f0) == 56, "");

struct class_1463697f0;

extern const uint8_t g_1463697f0[];

void sub_142cba7a0(uint64_t a1, struct class_1463697f0 *a2);

#ifdef __cplusplus
}
#endif
