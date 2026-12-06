#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146648328 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146648328_vtbl { FD_SLOTS_class_146648328 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648328_vtbl) == 16, "");
#define FD_FIELDS_class_146648328 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_146648328 { union { struct class_146648328_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648328 
#ifdef __cplusplus
struct class_146648328 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648328) == 48, "");

struct class_146648328;

extern const uint8_t g_146648328[];

struct class_146648328 *sub_144614fe0(void);

#ifdef __cplusplus
}
#endif
