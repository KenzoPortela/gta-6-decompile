#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d0300 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465d0300_vtbl { FD_SLOTS_class_1465d0300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0300_vtbl) == 56, "");
#define FD_FIELDS_class_1465d0300 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1465d0300 { union { struct class_1465d0300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0300 
#ifdef __cplusplus
struct class_1465d0300 * ctor(); void vf1(struct s_1407133b0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0300) == 40, "");

struct class_1465d0300;

extern const uint8_t g_1465d0300[];

struct class_1465d0300 *sub_1442b2210(void);
void sub_1442b2240(uint64_t a1, struct class_1465d0300 *a2);

#ifdef __cplusplus
}
#endif
