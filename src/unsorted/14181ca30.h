#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14637bdc0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14637bdc0_vtbl { FD_SLOTS_class_14637bdc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637bdc0_vtbl) == 32, "");
#define FD_FIELDS_class_14637bdc0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[32]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14637bdc0 { union { struct class_14637bdc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637bdc0 
#ifdef __cplusplus
struct class_14637bdc0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637bdc0) == 56, "");

struct class_14637bdc0;

extern const uint8_t g_14637bdc0[];


#ifdef __cplusplus
}
#endif
