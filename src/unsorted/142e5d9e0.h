#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638cd30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638cd30_vtbl { FD_SLOTS_class_14638cd30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638cd30_vtbl) == 72, "");
#define FD_FIELDS_class_14638cd30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14638cd30 { union { struct class_14638cd30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638cd30 
#ifdef __cplusplus
int32_t vf4(); struct class_14638cd30 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638cd30) == 32, "");

struct class_14638cd30;

extern const uint8_t g_14638cd30[];

struct class_14638cd30 *sub_142e5d9e0(void);

#ifdef __cplusplus
}
#endif
