#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ecfb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ecfb0_vtbl { FD_SLOTS_class_1464ecfb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecfb0_vtbl) == 24, "");
#define FD_FIELDS_class_1464ecfb0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1464ecfb0 { union { struct class_1464ecfb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ecfb0 
#ifdef __cplusplus
int8_t vf1(struct s_14004dc20_0 *a2, void *a3); struct class_1464ecfb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecfb0) == 24, "");

struct class_1464ecfb0;

void sub_143728a00(uint64_t a1, struct class_1464ecfb0 *a2);

#ifdef __cplusplus
}
#endif
