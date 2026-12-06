#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fafd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fafd0_vtbl { FD_SLOTS_class_1462fafd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fafd0_vtbl) == 72, "");
#define FD_FIELDS_class_1462fafd0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1462fafd0 { union { struct class_1462fafd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fafd0 
#ifdef __cplusplus
struct class_1462fafd0 * ctor(); struct class_1462fafd0 * ctor_2(uint8_t a2); struct class_1462fafd0 * deleting_dtor(uint32_t a2); struct s_1412da940_0 * vf2(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fafd0) == 32, "");

struct class_1462fafd0;

extern const uint8_t g_1462fafd0[];

struct class_1462fafd0 *sub_1428828a0(void);
void sub_1428828d0(uint64_t a1, struct class_1462fafd0 *a2);

#ifdef __cplusplus
}
#endif
