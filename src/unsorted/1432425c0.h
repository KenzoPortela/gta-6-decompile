#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463dc728 \
    fn_t vf0;
struct class_1463dc728_vtbl { FD_SLOTS_class_1463dc728 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc728_vtbl) == 8, "");
#define FD_SLOTS_class_1463dc730 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_1463dc730_vtbl { FD_SLOTS_class_1463dc730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc730_vtbl) == 24, "");
#define FD_FIELDS_class_1463dc728 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[116]; \
    uint8_t f0xa0_8;
struct class_1463dc728 { union { struct class_1463dc728_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dc728 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc728) == 161, "");
#define FD_FIELDS_class_1463dc730 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_1463dc730 { union { struct class_1463dc730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dc730 
#ifdef __cplusplus
struct class_1463dc730 * deleting_dtor(uint32_t a2); uint64_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc730) == 56, "");

struct class_1463dbfb8;
struct class_1463dc730;

extern const uint8_t g_1463dbfb8[];
extern const uint8_t g_1463dc728[];
extern const uint8_t g_1463dc730[];


#ifdef __cplusplus
}
#endif
