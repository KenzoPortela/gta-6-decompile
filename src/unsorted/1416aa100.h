#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416aa180_0 s_140594db0_1

#define FD_SLOTS_class_14639a690 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14639a690_vtbl { FD_SLOTS_class_14639a690 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639a690_vtbl) == 48, "");
#define FD_FIELDS_class_14639a690 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint64_t f0x22_64; \
            uint8_t _pad_0x2a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_14639a690 { union { struct class_14639a690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639a690 
#ifdef __cplusplus
struct class_14639a690 * ctor(); struct class_14639a690 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639a690) == 48, "");

struct class_14639a690;
struct s_140594db0_1;

extern const uint8_t g_14639a690[];

void sub_1416aa180(struct s_1416aa180_0 *a1);

#ifdef __cplusplus
}
#endif
