#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146345ba8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146345ba8_vtbl { FD_SLOTS_class_146345ba8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146345ba8_vtbl) == 16, "");
#define FD_FIELDS_class_146345ba8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[28]; \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_146345ba8 { union { struct class_146345ba8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146345ba8 
#ifdef __cplusplus
struct class_146345ba8 * ctor(); struct class_146345ba8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146345ba8) == 80, "");

struct class_146345ba8;

extern const uint8_t g_146345ba8[];

struct class_146345ba8 *sub_141906af0(void);

#ifdef __cplusplus
}
#endif
