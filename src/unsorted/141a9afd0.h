#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146347040 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146347040_vtbl { FD_SLOTS_class_146347040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347040_vtbl) == 16, "");
#define FD_FIELDS_class_146347040 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[28]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[42]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_146347040 { union { struct class_146347040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347040 
#ifdef __cplusplus
struct class_146347040 * ctor(); struct class_146347040 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347040) == 112, "");

struct class_146347040;

extern const uint8_t g_146347040[];

struct class_146347040 *sub_141a9afd0(void);

#ifdef __cplusplus
}
#endif
