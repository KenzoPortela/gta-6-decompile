#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14631a740 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14631a740_vtbl { FD_SLOTS_class_14631a740 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a740_vtbl) == 24, "");
#define FD_FIELDS_class_14631a740 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[32]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_14631a740 { union { struct class_14631a740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a740 
#ifdef __cplusplus
struct class_14631a740 * vf0(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a740) == 72, "");

struct class_14631a740;

extern const uint8_t g_14631a740[];
extern const uint8_t g_14631a760[];
extern const uint8_t g_14631a790[];

void sub_142a45e50(uint64_t a1, struct class_14631a740 *a2);

#ifdef __cplusplus
}
#endif
