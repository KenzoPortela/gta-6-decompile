#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a48410_32 s_140a79160_32

#define FD_SLOTS_class_1463e40f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e40f0_vtbl { FD_SLOTS_class_1463e40f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e40f0_vtbl) == 72, "");
#define FD_FIELDS_class_1463e40f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463e40f0 { union { struct class_1463e40f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e40f0 
#ifdef __cplusplus
struct class_1463e40f0 * ctor(); struct class_1463e40f0 * deleting_dtor(uint64_t a2); struct class_1463e4180 * sub_141a48410(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e40f0) == 40, "");

struct class_1463e40f0;
struct class_1463e4180;


#ifdef __cplusplus
}
#endif
