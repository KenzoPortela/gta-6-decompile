#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146647460 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146647460_vtbl { FD_SLOTS_class_146647460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647460_vtbl) == 24, "");
#define FD_FIELDS_class_146647460 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[20]; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[16]; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146647460 { union { struct class_146647460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647460 
#ifdef __cplusplus
struct class_146647460 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647460) == 108, "");

struct class_1466500f0;

extern const uint8_t g_1466500f0[];

struct class_1466500f0 *sub_1446009b0(void);

#ifdef __cplusplus
}
#endif
