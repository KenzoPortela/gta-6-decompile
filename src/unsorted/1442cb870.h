#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd380 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465cd380_vtbl { FD_SLOTS_class_1465cd380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd380_vtbl) == 72, "");
#define FD_FIELDS_class_1465cd380 \
    uint64_t f0x8_64;
struct class_1465cd380 { union { struct class_1465cd380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd380 
#ifdef __cplusplus
struct class_1465cd380 * ctor(); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd380) == 16, "");

struct class_1465cd380;

extern const uint8_t g_1465cd380[];

struct class_1465cd380 *sub_1442cb870(void);
void sub_1442cb8a0(uint64_t a1, struct class_1465cd380 *a2);

#ifdef __cplusplus
}
#endif
