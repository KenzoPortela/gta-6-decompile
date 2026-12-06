#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465eb058 \
    fn_t vf0;
struct class_1465eb058_vtbl { FD_SLOTS_class_1465eb058 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb058_vtbl) == 8, "");
#define FD_FIELDS_class_1465eb058 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[16]; \
    uint64_t f0x2c_64; \
    uint8_t _pad_0x34[4];
struct class_1465eb058 { union { struct class_1465eb058_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eb058 
#ifdef __cplusplus
struct class_1465eb058 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eb058) == 56, "");

struct class_1465eb058;

extern const uint8_t g_1465eb058[];

struct class_1465eb058 *class_1465eafb0__vf3(void);

#ifdef __cplusplus
}
#endif
