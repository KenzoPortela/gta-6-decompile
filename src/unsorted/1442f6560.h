#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ca640 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465ca640_vtbl { FD_SLOTS_class_1465ca640 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca640_vtbl) == 48, "");
#define FD_FIELDS_class_1465ca640 \
    union { uint64_t f0x8_64; struct class_1465ca760 *f0x8_p; }; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465ca640 { union { struct class_1465ca640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca640 
#ifdef __cplusplus
struct class_1465ca640 * ctor(struct class_1465ca760 *a2); uint64_t vf5(uint64_t a2, struct s_1442f65e0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca640) == 24, "");

struct class_1465ca640;
struct class_1465ca760;

extern const uint8_t g_1465ca640[];


#ifdef __cplusplus
}
#endif
