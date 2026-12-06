#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559a50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559a50_vtbl { FD_SLOTS_class_146559a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559a50_vtbl) == 32, "");
#define FD_FIELDS_class_146559a50 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t f0xa_8; \
            uint8_t _pad_0xb[5]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146559a50 { union { struct class_146559a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559a50 
#ifdef __cplusplus
struct class_146559a50 * ctor(); struct class_146559a50 * deleting_dtor(uint64_t a2); struct class_146559a50 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559a50) == 32, "");

struct class_146559a50;

struct class_146559a50 *sub_143e26e50(void);

#ifdef __cplusplus
}
#endif
