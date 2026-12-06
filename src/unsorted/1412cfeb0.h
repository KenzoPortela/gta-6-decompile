#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639abf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14639abf0_vtbl { FD_SLOTS_class_14639abf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639abf0_vtbl) == 48, "");
#define FD_SLOTS_class_1463aa6d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463aa6d0_vtbl { FD_SLOTS_class_1463aa6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa6d0_vtbl) == 32, "");
#define FD_FIELDS_class_14639abf0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint16_t f0x14_16; \
        }; \
    };
struct class_14639abf0 { union { struct class_14639abf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639abf0 
#ifdef __cplusplus
int32_t vf2(); int8_t vf1(); struct class_14639abf0 * ctor(struct class_1463aa6d0 *a2); void sub_141db7db0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639abf0) == 24, "");
#define FD_FIELDS_class_1463aa6d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463aa6d0 { union { struct class_1463aa6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aa6d0 
#ifdef __cplusplus
struct class_14639abf0 * vf1(); struct class_1463aa6d0 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa6d0) == 16, "");
#define s_1412cfee0_1 class_1463aa6d0

struct class_14639abf0;
struct class_1463aa6d0;

extern const uint8_t g_14639abf0[];


#ifdef __cplusplus
}
#endif
