#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ff750 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465ff750_vtbl { FD_SLOTS_class_1465ff750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff750_vtbl) == 88, "");
#define FD_FIELDS_class_1465ff750 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465ff750 { union { struct class_1465ff750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ff750 
#ifdef __cplusplus
struct class_1465ff750 * ctor(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff750) == 40, "");

struct class_1465ff750;

extern const uint8_t g_1465ff750[];

struct class_1465ff750 *sub_1443e42e0(void);
void sub_1443e4310(uint64_t a1, struct class_1465ff750 *a2);

#ifdef __cplusplus
}
#endif
