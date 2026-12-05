#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323ce0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323ce0_vtbl { FD_SLOTS_class_146323ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323ce0_vtbl) == 48, "");
#define FD_FIELDS_class_146323ce0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64;  \
            uint8_t _pad_0x60[8]; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[60]; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64; \
            uint8_t _pad_0xc8[24]; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[4]; \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            uint64_t f0xf0_64; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint64_t f0x100_64; \
            uint8_t _pad_0x108[24]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[188]; \
            uint32_t f0xc4_32; \
        }; \
    };
struct class_146323ce0 { union { struct class_146323ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323ce0 
#ifdef __cplusplus
struct class_146323ce0 * ctor(); struct class_146323ce0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323ce0) == 288, "");

struct class_146323ce0;

extern const uint8_t g_146323ce0[];


#ifdef __cplusplus
}
#endif
