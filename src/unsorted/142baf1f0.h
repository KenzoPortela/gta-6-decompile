#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633d928 \
    fn_t vf0_deleting_dtor;
struct class_14633d928_vtbl { FD_SLOTS_class_14633d928 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d928_vtbl) == 8, "");
#define FD_FIELDS_class_14633d928 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[14]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_14633d928 { union { struct class_14633d928_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d928 
#ifdef __cplusplus
struct class_14633d928 * ctor(); struct class_14633d928 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d928) == 52, "");

struct class_14633d928;


#ifdef __cplusplus
}
#endif
