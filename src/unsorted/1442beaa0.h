#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d8098 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465d8098_vtbl { FD_SLOTS_class_1465d8098 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8098_vtbl) == 16, "");
#define FD_FIELDS_class_1465d8098 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64;
struct class_1465d8098 { union { struct class_1465d8098_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d8098 
#ifdef __cplusplus
struct class_1465d8098 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8098) == 40, "");

struct class_1465d8098;

extern const uint8_t g_1465d8098[];

struct class_1465d8098 *sub_1442beaa0(void);

#ifdef __cplusplus
}
#endif
