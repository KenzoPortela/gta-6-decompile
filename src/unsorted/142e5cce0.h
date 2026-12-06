#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638afc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14638afc0_vtbl { FD_SLOTS_class_14638afc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638afc0_vtbl) == 48, "");
#define FD_SLOTS_class_14638b020 FD_SLOTS_class_14638afc0
struct class_14638b020_vtbl { FD_SLOTS_class_14638b020 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b020_vtbl) == 48, "");
#define FD_FIELDS_class_14638afc0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14638afc0 { union { struct class_14638afc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638afc0 
#ifdef __cplusplus
struct class_14638afc0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638afc0) == 16, "");
#define FD_FIELDS_class_14638b020 FD_FIELDS_class_14638afc0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[4]; \
            uint64_t f0x1c_64; \
        }; \
    };
struct class_14638b020 { union { struct class_14638b020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b020 
#ifdef __cplusplus
struct class_14638b020 * ctor(); uint64_t vf1(void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b020) == 40, "");

struct class_14638b020;

extern const uint8_t g_14638b020[];

struct class_14638b020 *sub_142e5cce0(void);
void sub_142e5cd10(uint64_t a1, struct class_14638b020 *a2);

#ifdef __cplusplus
}
#endif
