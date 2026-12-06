#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d0e90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d0e90_vtbl { FD_SLOTS_class_1465d0e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0e90_vtbl) == 72, "");
#define FD_FIELDS_class_1465d0e90 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[15]; \
            uint32_t f0x17_32; \
        }; \
    };
struct class_1465d0e90 { union { struct class_1465d0e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0e90 
#ifdef __cplusplus
struct class_1465d0e90 * ctor(); uint64_t vf1(struct s_1442b0010_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0e90) == 32, "");

struct class_1465d0e90;

struct class_1465d0e90 *sub_1442affe0(void);

#ifdef __cplusplus
}
#endif
