#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d8230 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465d8230_vtbl { FD_SLOTS_class_1465d8230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8230_vtbl) == 40, "");
#define FD_FIELDS_class_1465d8230
struct class_1465d8230 { union { struct class_1465d8230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d8230 
#ifdef __cplusplus
struct class_1465ce9a0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8230) == 8, "");

struct class_1465d8230;

extern const uint8_t g_1465d8230[];

struct class_1465d8230 *sub_1442bbf80(void);

#ifdef __cplusplus
}
#endif
