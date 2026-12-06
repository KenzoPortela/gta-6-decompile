#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e1920 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463e1920_vtbl { FD_SLOTS_class_1463e1920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1920_vtbl) == 96, "");
#define FD_FIELDS_class_1463e1920 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[11]; \
            uint32_t f0x13_32; \
        }; \
    };
struct class_1463e1920 { union { struct class_1463e1920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e1920 
#ifdef __cplusplus
struct class_1463e1920 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1920) == 24, "");

struct class_1463e1920;

struct class_1463e1920 *sub_1432de830(void);

#ifdef __cplusplus
}
#endif
