#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633ee30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633ee30_vtbl { FD_SLOTS_class_14633ee30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ee30_vtbl) == 40, "");
#define FD_FIELDS_class_14633ee30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14633ee30 { union { struct class_14633ee30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ee30 
#ifdef __cplusplus
struct class_14633ee30 * ctor(); uint64_t vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ee30) == 16, "");

struct class_14633ee30;

extern const uint8_t g_14633ee30[];

struct class_14633ee30 *sub_1414a4790(void);

#ifdef __cplusplus
}
#endif
