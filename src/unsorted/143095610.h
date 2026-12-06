#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ebaa8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1464ebaa8_vtbl { FD_SLOTS_class_1464ebaa8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ebaa8_vtbl) == 16, "");
#define FD_FIELDS_class_1464ebaa8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1464ebaa8 { union { struct class_1464ebaa8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ebaa8 
#ifdef __cplusplus
struct class_1464ebaa8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ebaa8) == 16, "");

struct class_1464ebaa8;

struct class_1464ebaa8 *sub_143095610(void);

#ifdef __cplusplus
}
#endif
