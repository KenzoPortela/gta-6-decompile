#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633bf90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5;
struct class_14633bf90_vtbl { FD_SLOTS_class_14633bf90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bf90_vtbl) == 48, "");
#define FD_FIELDS_class_14633bf90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
        }; \
    };
struct class_14633bf90 { union { struct class_14633bf90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bf90 
#ifdef __cplusplus
struct class_14633bf90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bf90) == 12, "");

struct class_14633c080;

extern const uint8_t g_14633c080[];

struct class_14633c080 *sub_141706560(void);

#ifdef __cplusplus
}
#endif
