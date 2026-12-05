#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142049e20_32 s_140001440_32
#define s_142049e20_33 s_140068730_33
#define s_142049e20_34 s_14012e0f0_35

#define FD_SLOTS_class_1464eccf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464eccf0_vtbl { FD_SLOTS_class_1464eccf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464eccf0_vtbl) == 24, "");
#define FD_FIELDS_class_1464eccf0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1464eccf0 { union { struct class_1464eccf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464eccf0 
#ifdef __cplusplus
int32_t vf1(struct s_14004dc20_0 *a2, void *a3); struct class_1464eccf0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464eccf0) == 24, "");

struct class_1464eccf0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
