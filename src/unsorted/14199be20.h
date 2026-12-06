#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146327c10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146327c10_vtbl { FD_SLOTS_class_146327c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146327c10_vtbl) == 24, "");
#define FD_FIELDS_class_146327c10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146327c10 { union { struct class_146327c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146327c10 
#ifdef __cplusplus
struct class_146327c10 * ctor(); struct class_146327c10 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146327c10) == 40, "");

struct class_146327c10;

extern const uint8_t g_146327c10[];

struct class_146327c10 *sub_14199be20(void);

#ifdef __cplusplus
}
#endif
