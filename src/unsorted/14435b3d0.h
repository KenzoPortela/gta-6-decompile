#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465eadb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465eadb0_vtbl { FD_SLOTS_class_1465eadb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eadb0_vtbl) == 32, "");
#define FD_FIELDS_class_1465eadb0 \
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
struct class_1465eadb0 { union { struct class_1465eadb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eadb0 
#ifdef __cplusplus
int8_t vf2(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5); struct class_1465eadb0 * deleting_dtor(uint32_t a2); struct class_1465eadb0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eadb0) == 24, "");

struct class_1465eadb0;

extern const uint8_t g_1465eadb0[];

void sub_14435b3d0(uint64_t a1, struct class_1465eadb0 *a2);

#ifdef __cplusplus
}
#endif
