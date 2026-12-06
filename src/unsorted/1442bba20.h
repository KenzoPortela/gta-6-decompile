#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d8290 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465d8290_vtbl { FD_SLOTS_class_1465d8290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8290_vtbl) == 24, "");
#define FD_FIELDS_class_1465d8290 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;
struct class_1465d8290 { union { struct class_1465d8290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d8290 
#ifdef __cplusplus
struct class_1465d8290 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8290) == 56, "");

struct class_1465d8290;

extern const uint8_t g_1465d8290[];

struct class_1465d8290 *sub_1442bba20(void);

#ifdef __cplusplus
}
#endif
