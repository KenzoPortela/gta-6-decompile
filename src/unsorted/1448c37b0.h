#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146720420 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146720420_vtbl { FD_SLOTS_class_146720420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720420_vtbl) == 40, "");
#define FD_FIELDS_class_146720420 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64;  \
        }; \
    };
struct class_146720420 { union { struct class_146720420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720420 
#ifdef __cplusplus
struct class_146720420 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720420) == 24, "");

struct class_146720420;

struct class_146720420 *sub_1448c37b0(void);

#ifdef __cplusplus
}
#endif
