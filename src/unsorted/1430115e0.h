#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b70b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463b70b0_vtbl { FD_SLOTS_class_1463b70b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b70b0_vtbl) == 24, "");
#define FD_FIELDS_class_1463b70b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463b70b0 { union { struct class_1463b70b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b70b0 
#ifdef __cplusplus
struct class_1463b70b0 * ctor(); struct class_1463b70b0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b70b0) == 32, "");

struct class_1463b70b0;

void sub_1430115e0(uint64_t a1, struct class_1463b70b0 *a2);

#ifdef __cplusplus
}
#endif
