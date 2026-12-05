#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463470a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463470a0_vtbl { FD_SLOTS_class_1463470a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463470a0_vtbl) == 16, "");
#define FD_FIELDS_class_1463470a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[36]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[82]; \
            uint16_t f0x5a_16; \
        }; \
    };
struct class_1463470a0 { union { struct class_1463470a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463470a0 
#ifdef __cplusplus
struct class_1463470a0 * ctor(); struct class_1463470a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463470a0) == 112, "");

struct class_1463470a0;

void sub_142c285f0(uint64_t a1, struct class_1463470a0 *a2);

#ifdef __cplusplus
}
#endif
