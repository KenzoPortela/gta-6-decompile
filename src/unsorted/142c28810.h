#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634cb78 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14634cb78_vtbl { FD_SLOTS_class_14634cb78 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cb78_vtbl) == 16, "");
#define FD_FIELDS_class_14634cb78 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14634cb78 { union { struct class_14634cb78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cb78 
#ifdef __cplusplus
struct class_14634cb78 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634cb78) == 32, "");

struct class_14634cb78;

extern const uint8_t g_14634cb78[];

void sub_142c28810(uint64_t a1, struct class_14634cb78 *a2);

#ifdef __cplusplus
}
#endif
