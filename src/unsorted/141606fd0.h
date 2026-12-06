#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146325b70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146325b70_vtbl { FD_SLOTS_class_146325b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325b70_vtbl) == 32, "");
#define FD_FIELDS_class_146325b70 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_146325b70 { union { struct class_146325b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325b70 
#ifdef __cplusplus
struct class_146325b70 * ctor(); uint64_t vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325b70) == 32, "");

struct class_146325b70;

extern const uint8_t g_146325b70[];

struct class_146325b70 *sub_141606fd0(void);

#ifdef __cplusplus
}
#endif
