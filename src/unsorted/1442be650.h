#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ce848 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465ce848_vtbl { FD_SLOTS_class_1465ce848 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce848_vtbl) == 16, "");
#define FD_FIELDS_class_1465ce848 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1465ce848 { union { struct class_1465ce848_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce848 
#ifdef __cplusplus
struct class_1465ce848 * ctor(); struct class_1465ce848 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce848) == 24, "");

struct class_1465ce848;

struct class_1465ce848 *sub_1442be650(void);

#ifdef __cplusplus
}
#endif
