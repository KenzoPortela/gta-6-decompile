#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146675cc0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146675cc0_vtbl { FD_SLOTS_class_146675cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675cc0_vtbl) == 24, "");
#define FD_SLOTS_class_146675d00 FD_SLOTS_class_146675cc0
struct class_146675d00_vtbl { FD_SLOTS_class_146675d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675d00_vtbl) == 24, "");
#define FD_FIELDS_class_146675cc0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146675cc0 { union { struct class_146675cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675cc0 
#ifdef __cplusplus
struct class_146675cc0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675cc0) == 16, "");
#define FD_FIELDS_class_146675d00 FD_FIELDS_class_146675cc0 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146675d00 { union { struct class_146675d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675d00 
#ifdef __cplusplus
struct class_146675d00 * deleting_dtor(uint32_t a2); uint64_t vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675d00) == 32, "");

struct class_146675d00;

extern const uint8_t g_146675d00[];

struct class_146675d00 *sub_1416e05e0(void);

#ifdef __cplusplus
}
#endif
