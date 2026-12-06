#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b4c10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465b4c10_vtbl { FD_SLOTS_class_1465b4c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4c10_vtbl) == 16, "");
#define FD_FIELDS_class_1465b4c10 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_1465b4c10 { union { struct class_1465b4c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b4c10 
#ifdef __cplusplus
struct class_1465b4c10 * ctor(); struct class_1465b4c10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4c10) == 32, "");

struct class_1465b4c10;

struct class_1465b4c10 *sub_1441c3ab0(void);

#ifdef __cplusplus
}
#endif
