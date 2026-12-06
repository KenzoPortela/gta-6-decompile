#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465bd6b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465bd6b0_vtbl { FD_SLOTS_class_1465bd6b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd6b0_vtbl) == 112, "");
#define FD_FIELDS_class_1465bd6b0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645a50 *f0x8_p; }; \
            uint8_t _pad_0x10[15]; \
            uint64_t f0x1f_64; \
            uint8_t f0x27_8; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad1_0x25[1]; \
            uint8_t f0x26_8; \
            uint16_t f0x27_16; \
        }; \
    };
struct class_1465bd6b0 { union { struct class_1465bd6b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd6b0 
#ifdef __cplusplus
int8_t vf4(); struct class_1465bd6b0 * ctor(struct class_146645a50 *a2); struct class_1465bd6b0 * deleting_dtor(uint32_t a2); uint64_t sub_144227870(); uint64_t vf3(uint8_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd6b0) == 42, "");

struct class_1465bd6b0;


#ifdef __cplusplus
}
#endif
