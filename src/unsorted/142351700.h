#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461c4118 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1461c4118_vtbl { FD_SLOTS_class_1461c4118 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c4118_vtbl) == 16, "");
#define FD_FIELDS_class_1461c4118 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[312]; \
            uint8_t f0x148_8; \
            uint8_t _pad_0x149[7]; \
            uint64_t f0x150_64;  \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[8]; \
            uint32_t f0x16c_32; \
            uint8_t _pad_0x170[16]; \
            uint8_t f0x180_8; \
            uint8_t f0x181_8; \
            uint8_t _pad_0x182[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[376]; \
            uint32_t f0x180_32; \
        }; \
    };
struct class_1461c4118 { union { struct class_1461c4118_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c4118 
#ifdef __cplusplus
struct class_1461c4118 * ctor(); struct class_1461c4118 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c4118) == 388, "");

struct class_1461c4118;


#ifdef __cplusplus
}
#endif
