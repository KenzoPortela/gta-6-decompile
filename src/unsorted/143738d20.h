#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ec9a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ec9a0_vtbl { FD_SLOTS_class_1464ec9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec9a0_vtbl) == 24, "");
#define FD_FIELDS_class_1464ec9a0 \
    uint64_t f0x8_64;
struct class_1464ec9a0 { union { struct class_1464ec9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec9a0 
#ifdef __cplusplus
struct class_1464ec9a0 * ctor(); struct class_1464ec9a0 * deleting_dtor(uint32_t a2); void dtor(); void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec9a0) == 16, "");

struct class_1464ec9a0;
struct class_14659e650;

extern const uint8_t g_1464ec9a0[];
extern uint64_t g_146b857a0;

struct class_1464ec9a0 *sub_143738d20(void);
void sub_143738d50(uint64_t a1, struct class_1464ec9a0 *a2);
struct class_14659e650 *class_1464ec9a0__vf2(void);

#ifdef __cplusplus
}
#endif
