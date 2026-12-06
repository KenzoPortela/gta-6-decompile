#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633f0a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633f0a0_vtbl { FD_SLOTS_class_14633f0a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f0a0_vtbl) == 40, "");
#define FD_FIELDS_class_14633f0a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14633f0a0 { union { struct class_14633f0a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f0a0 
#ifdef __cplusplus
struct class_14633f0a0 * ctor(); void vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f0a0) == 16, "");

struct class_14633f0a0;

extern const uint8_t g_14633f0a0[];

struct class_14633f0a0 *sub_1413a07f0(void);

#ifdef __cplusplus
}
#endif
