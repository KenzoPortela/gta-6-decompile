#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d5730 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465d5730_vtbl { FD_SLOTS_class_1465d5730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5730_vtbl) == 40, "");
#define FD_FIELDS_class_1465d5730 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1465d5730 { union { struct class_1465d5730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d5730 
#ifdef __cplusplus
struct class_1465ca670 * vf3(); struct class_1465d5730 * deleting_dtor(uint64_t a2); void * sub_1442f5d10(uint8_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5730) == 56, "");

struct class_1465d5730;

extern const uint8_t g_1465d5730[];

struct class_1465d5730 *sub_1442f3630(void);

#ifdef __cplusplus
}
#endif
