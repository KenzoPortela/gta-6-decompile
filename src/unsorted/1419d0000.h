#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323b90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323b90_vtbl { FD_SLOTS_class_146323b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323b90_vtbl) == 48, "");
#define FD_FIELDS_class_146323b90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[36]; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64; \
            uint8_t _pad_0x70[32]; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[50]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_146323b90 { union { struct class_146323b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323b90 
#ifdef __cplusplus
struct class_146323b90 * ctor(); struct class_146323b90 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323b90) == 160, "");

struct class_146323b90;

extern const uint8_t g_146323b90[];

struct class_146323b90 *sub_1419d0000(void);

#ifdef __cplusplus
}
#endif
