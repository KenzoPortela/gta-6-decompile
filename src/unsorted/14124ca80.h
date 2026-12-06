#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633ee90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633ee90_vtbl { FD_SLOTS_class_14633ee90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ee90_vtbl) == 40, "");
#define FD_FIELDS_class_14633ee90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t _pad_0xa[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
    };
struct class_14633ee90 { union { struct class_14633ee90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ee90 
#ifdef __cplusplus
struct class_14633ee90 * ctor(); uint64_t vf3(struct s_1414305d0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ee90) == 16, "");

struct class_14633ee90;

extern const uint8_t g_14633ee90[];

struct class_14633ee90 *sub_14124ca80(void);

#ifdef __cplusplus
}
#endif
