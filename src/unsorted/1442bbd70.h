#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d8260 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465d8260_vtbl { FD_SLOTS_class_1465d8260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8260_vtbl) == 40, "");
#define FD_FIELDS_class_1465d8260
struct class_1465d8260 { union { struct class_1465d8260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d8260 
#ifdef __cplusplus
struct class_1465ce9d0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8260) == 8, "");

struct class_1465d8260;

extern const uint8_t g_1465d8260[];

struct class_1465d8260 *sub_1442bbd70(void);

#ifdef __cplusplus
}
#endif
