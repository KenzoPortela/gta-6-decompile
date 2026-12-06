#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fadb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fadb0_vtbl { FD_SLOTS_class_1462fadb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fadb0_vtbl) == 72, "");
#define FD_FIELDS_class_1462fadb0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1462fadb0 { union { struct class_1462fadb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fadb0 
#ifdef __cplusplus
float vf1(); int8_t vf4(); struct class_1462fadb0 * ctor(); struct class_1462fadb0 * ctor_2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fadb0) == 24, "");

struct class_1462fadb0;

extern const uint8_t g_1462fadb0[];

struct class_1462fadb0 *sub_1428873f0(void);
void sub_142887420(uint64_t a1, struct class_1462fadb0 *a2);

#ifdef __cplusplus
}
#endif
