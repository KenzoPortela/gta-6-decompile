#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d5c00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465d5c00_vtbl { FD_SLOTS_class_1465d5c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5c00_vtbl) == 48, "");
#define FD_FIELDS_class_1465d5c00
struct class_1465d5c00 { union { struct class_1465d5c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d5c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5c00) == 8, "");

struct class_1465d5c00;

extern const uint8_t g_1465d5c00[];

struct class_1465d5c00 *sub_1442eb460(void);
void sub_1442eb490(uint64_t a1, struct class_1465d5c00 *a2);

#ifdef __cplusplus
}
#endif
