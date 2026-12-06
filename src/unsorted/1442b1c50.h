#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d9000 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465d9000_vtbl { FD_SLOTS_class_1465d9000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9000_vtbl) == 48, "");
#define FD_FIELDS_class_1465d9000
struct class_1465d9000 { union { struct class_1465d9000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d9000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9000) == 8, "");

struct class_1465d9000;

extern const uint8_t g_1465d9000[];

struct class_1465d9000 *sub_1442b1c50(void);

#ifdef __cplusplus
}
#endif
