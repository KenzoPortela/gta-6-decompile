#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668da50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14668da50_vtbl { FD_SLOTS_class_14668da50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668da50_vtbl) == 32, "");
#define FD_FIELDS_class_14668da50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[36]; \
            uint16_t f0x34_16; \
            uint8_t _pad_0x36[2]; \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[1]; \
            uint8_t f0x41_8; \
            uint8_t _pad_0x42[6]; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[80]; \
            uint64_t f0x58_64; \
        }; \
    };
struct class_14668da50 { union { struct class_14668da50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668da50 
#ifdef __cplusplus
struct class_14668da50 * ctor(); struct class_14668da50 * deleting_dtor(uint32_t a2); struct class_1466ff250 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668da50) == 96, "");

struct class_14668da50;

struct class_14668da50 *sub_1448d2b40(void);

#ifdef __cplusplus
}
#endif
