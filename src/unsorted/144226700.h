#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144226730_32 s_140567160_44
#define s_1442267f0_32 s_140001440_32

#define FD_SLOTS_class_1465b7ed0 \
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
struct class_1465b7ed0_vtbl { FD_SLOTS_class_1465b7ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7ed0_vtbl) == 112, "");
#define FD_FIELDS_class_1465b7ed0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_14664fb50 *f0x8_p; }; \
            uint8_t _pad_0x10[15]; \
            uint64_t f0x1f_64; \
            uint8_t f0x27_8; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t _pad_0x2a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[2]; \
            uint8_t f0x26_8; \
            uint16_t f0x27_16; \
        }; \
    };
struct class_1465b7ed0 { union { struct class_1465b7ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7ed0 
#ifdef __cplusplus
int32_t sub_1442267b0(); struct class_1465b7ed0 * ctor(struct class_14664fb50 *a2); struct class_1465b7ed0 * ctor_2(struct class_14664fb50 *a2); struct class_1465b7ed0 * deleting_dtor(uint32_t a2); uint64_t vf3(uint8_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7ed0) == 48, "");

struct class_1465b7ed0;

extern const uint8_t g_1465b7ed0[];

int32_t sub_1442267f0(void *a1);

#ifdef __cplusplus
}
#endif
