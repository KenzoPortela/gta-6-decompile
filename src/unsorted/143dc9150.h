#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/141d613b0.h"

#define FD_SLOTS_class_1465470a0 FD_SLOTS_class_146547000
struct class_1465470a0_vtbl { FD_SLOTS_class_1465470a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465470a0_vtbl) == 72, "");
#define FD_FIELDS_class_1465470a0 FD_FIELDS_class_146547000 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[17]; \
            uint64_t f0x2d_64; \
        }; \
    };
struct class_1465470a0 { union { struct class_1465470a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465470a0 
#ifdef __cplusplus
struct class_1465470a0 * ctor(); struct class_1465470a0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465470a0) == 53, "");

struct class_1465470a0;


#ifdef __cplusplus
}
#endif
