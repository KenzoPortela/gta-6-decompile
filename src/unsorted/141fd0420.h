#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634cd40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14634cd40_vtbl { FD_SLOTS_class_14634cd40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cd40_vtbl) == 16, "");
#define FD_FIELDS_class_14634cd40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_14634cd40 { union { struct class_14634cd40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cd40 
#ifdef __cplusplus
struct class_14634cd40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634cd40) == 40, "");

struct class_14634cd40;

extern const uint8_t g_14634cd40[];

struct class_14634cd40 *sub_141fd0420(void);

#ifdef __cplusplus
}
#endif
