#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14651be60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14651be60_vtbl { FD_SLOTS_class_14651be60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651be60_vtbl) == 48, "");
#define FD_SLOTS_class_146354700 FD_SLOTS_class_14651be60
struct class_146354700_vtbl { FD_SLOTS_class_146354700 } __attribute__((packed));
_Static_assert(sizeof(struct class_146354700_vtbl) == 48, "");
#define FD_FIELDS_class_14651be60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[8]; \
            uint32_t f0x2c_32; \
        }; \
    };
struct class_14651be60 { union { struct class_14651be60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651be60 
#ifdef __cplusplus
int32_t vf2(struct class_146402ad0 *a2); int8_t vf1(); struct class_14651be60 * ctor(); struct class_14651be60 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651be60) == 64, "");
#define FD_FIELDS_class_146354700 FD_FIELDS_class_14651be60 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x40_64; \
            uint16_t f0x48_16; \
        }; \
    };
struct class_146354700 { union { struct class_146354700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146354700 
#ifdef __cplusplus
int32_t vf2(struct class_146402ad0 *a2); int8_t vf1(); struct class_146354700 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146354700) == 80, "");

struct class_146354700;

extern const uint8_t g_146354700[];

struct class_146354700 *sub_1413f9850(void);

#ifdef __cplusplus
}
#endif
