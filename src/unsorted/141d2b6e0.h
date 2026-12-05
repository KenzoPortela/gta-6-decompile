#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c4ac0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c4ac0_vtbl { FD_SLOTS_class_1465c4ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4ac0_vtbl) == 72, "");
#define FD_FIELDS_class_1465c4ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[12]; \
            uint64_t f0x1c_64; \
        }; \
    };
struct class_1465c4ac0 { union { struct class_1465c4ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4ac0 
#ifdef __cplusplus
struct class_1465c4ac0 * ctor(); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4ac0) == 40, "");

struct class_1465c4ac0;

extern const uint8_t g_1465c4ac0[];


#ifdef __cplusplus
}
#endif
