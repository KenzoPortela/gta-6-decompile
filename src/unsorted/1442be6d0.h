#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ce828 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465ce828_vtbl { FD_SLOTS_class_1465ce828 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce828_vtbl) == 16, "");
#define FD_FIELDS_class_1465ce828 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint64_t f0x18_64;
struct class_1465ce828 { union { struct class_1465ce828_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce828 
#ifdef __cplusplus
struct class_1465ce828 * ctor(); struct class_1465ce828 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce828) == 32, "");

struct class_1465ce828;

struct class_1465ce828 *sub_1442be6d0(void);

#ifdef __cplusplus
}
#endif
