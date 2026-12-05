#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a95fc0_32 s_14003d350_38

#define FD_SLOTS_class_1465d0ee0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d0ee0_vtbl { FD_SLOTS_class_1465d0ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0ee0_vtbl) == 72, "");
#define FD_FIELDS_class_1465d0ee0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_1465d0ee0 { union { struct class_1465d0ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0ee0 
#ifdef __cplusplus
struct class_1465d0ee0 * ctor(); struct class_1465d0ee0 * deleting_dtor(uint64_t a2); uint64_t vf1(struct s_141a95fc0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0ee0) == 40, "");
struct s_141a95fc0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a95fc0_1) == 24, "");
#define s_141a95fc0_33 class_146628a10

struct class_1465d0a20;
struct class_1465d0ee0;
struct s_141a95fc0_1;

extern const uint8_t g_1465d0a20[];


#ifdef __cplusplus
}
#endif
