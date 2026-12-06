#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634b140 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14634b140_vtbl { FD_SLOTS_class_14634b140 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634b140_vtbl) == 72, "");
#define FD_FIELDS_class_14634b140 \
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
struct class_14634b140 { union { struct class_14634b140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634b140 
#ifdef __cplusplus
struct class_14634b140 * ctor(); struct class_14634b140 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634b140) == 32, "");

struct class_14634b140;

struct class_14634b140 *sub_142c1d8f0(void);

#ifdef __cplusplus
}
#endif
