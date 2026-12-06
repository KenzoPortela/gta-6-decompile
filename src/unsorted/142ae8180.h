#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323560 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323560_vtbl { FD_SLOTS_class_146323560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323560_vtbl) == 48, "");
#define FD_FIELDS_class_146323560 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_146323560 { union { struct class_146323560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323560 
#ifdef __cplusplus
struct class_146323560 * ctor(); struct class_146323560 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323560) == 40, "");

struct class_146323560;

struct class_146323560 *sub_142ae8180(void);

#ifdef __cplusplus
}
#endif
