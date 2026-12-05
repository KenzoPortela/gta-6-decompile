#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466e5670 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466e5670_vtbl { FD_SLOTS_class_1466e5670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5670_vtbl) == 32, "");
#define FD_FIELDS_class_1466e5670 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1466e5670 { union { struct class_1466e5670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e5670 
#ifdef __cplusplus
struct class_1466e5670 * deleting_dtor(uint32_t a2); uint64_t vf1(uint32_t a2, uint32_t a3); void sub_142f71d50();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5670) == 32, "");

struct class_1466e5670;


#ifdef __cplusplus
}
#endif
