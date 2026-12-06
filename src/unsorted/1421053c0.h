#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466481c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466481c0_vtbl { FD_SLOTS_class_1466481c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466481c0_vtbl) == 48, "");
#define FD_SLOTS_class_146648c10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146648c10_vtbl { FD_SLOTS_class_146648c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648c10_vtbl) == 24, "");
#define FD_FIELDS_class_1466481c0 \
    union { uint64_t f0x8_64; struct class_146648c10 *f0x8_p; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_1466481c0 { union { struct class_1466481c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466481c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466481c0) == 24, "");
#define FD_FIELDS_class_146648c10 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146648c10 { union { struct class_146648c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648c10 
#ifdef __cplusplus
struct class_1466481c0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648c10) == 16, "");

struct class_1466481c0;
struct class_146648c10;

extern const uint8_t g_1466481c0[];


#ifdef __cplusplus
}
#endif
