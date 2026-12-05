#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a20d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a20d0_vtbl { FD_SLOTS_class_1463a20d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a20d0_vtbl) == 24, "");
#define FD_FIELDS_class_1463a20d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_1463a20d0 { union { struct class_1463a20d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a20d0 
#ifdef __cplusplus
struct class_1463a20d0 * ctor(); void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a20d0) == 16, "");

struct class_1463a20d0;

void sub_142efc0f0(uint64_t a1, struct class_1463a20d0 *a2);

#ifdef __cplusplus
}
#endif
