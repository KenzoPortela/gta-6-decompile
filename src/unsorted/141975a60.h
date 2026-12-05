#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ae6b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1461ae6b0_vtbl { FD_SLOTS_class_1461ae6b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae6b0_vtbl) == 56, "");
#define FD_FIELDS_class_1461ae6b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[24]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_1461ae6b0 { union { struct class_1461ae6b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae6b0 
#ifdef __cplusplus
struct class_1461ae6b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae6b0) == 48, "");

struct class_1461ae860;

extern const uint8_t g_1461ae860[];


#ifdef __cplusplus
}
#endif
