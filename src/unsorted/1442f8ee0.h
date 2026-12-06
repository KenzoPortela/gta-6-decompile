#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9fc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c9fc0_vtbl { FD_SLOTS_class_1465c9fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9fc0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c9fc0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1465c9fc0 { union { struct class_1465c9fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9fc0 
#ifdef __cplusplus
struct class_1465c9fc0 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9fc0) == 24, "");

struct class_1465c9fc0;

struct class_1465c9fc0 *sub_1442f8ee0(void);

#ifdef __cplusplus
}
#endif
