#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d70e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d70e0_vtbl { FD_SLOTS_class_1463d70e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d70e0_vtbl) == 24, "");
#define FD_FIELDS_class_1463d70e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463d70e0 { union { struct class_1463d70e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d70e0 
#ifdef __cplusplus
struct class_1463d70e0 * ctor(); struct s_1400ca9a0_35 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d70e0) == 16, "");

struct class_1463d70e0;

struct class_1463d70e0 *sub_1431ba430(void);

#ifdef __cplusplus
}
#endif
