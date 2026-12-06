#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ca790 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465ca790_vtbl { FD_SLOTS_class_1465ca790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca790_vtbl) == 40, "");
#define FD_FIELDS_class_1465ca790 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465ca790 { union { struct class_1465ca790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca790 
#ifdef __cplusplus
struct class_1465ca610 * vf3(); struct class_1465ca790 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca790) == 16, "");

struct class_1465ca790;

struct class_1465ca790 *sub_1442f5e90(void);

#ifdef __cplusplus
}
#endif
