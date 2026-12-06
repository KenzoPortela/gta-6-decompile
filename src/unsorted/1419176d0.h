#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633f010 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633f010_vtbl { FD_SLOTS_class_14633f010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f010_vtbl) == 40, "");
#define FD_FIELDS_class_14633f010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_14633f010 { union { struct class_14633f010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f010 
#ifdef __cplusplus
struct class_14633f010 * ctor(); void vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f010) == 32, "");

struct class_14633f010;

extern const uint8_t g_14633f010[];

struct class_14633f010 *sub_1419176d0(void);

#ifdef __cplusplus
}
#endif
