#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ead20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465ead20_vtbl { FD_SLOTS_class_1465ead20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ead20_vtbl) == 32, "");
#define FD_FIELDS_class_1465ead20 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1465ead20 { union { struct class_1465ead20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ead20 
#ifdef __cplusplus
int8_t vf2(uint32_t a2, void *a3, uint64_t a4, uint64_t a5); struct class_1465ead20 * deleting_dtor(uint32_t a2); struct class_1465ead20 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ead20) == 24, "");

struct class_1465ead20;

extern const uint8_t g_1465ead20[];

void sub_14435ba30(uint64_t a1, struct class_1465ead20 *a2);

#ifdef __cplusplus
}
#endif
