#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146472940 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146472940_vtbl { FD_SLOTS_class_146472940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472940_vtbl) == 24, "");
#define FD_FIELDS_class_146472940 \
    uint64_t f0x8_64;
struct class_146472940 { union { struct class_146472940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472940 
#ifdef __cplusplus
int8_t vf1(); struct class_146472940 * ctor(); struct class_146472940 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472940) == 16, "");

struct class_146472940;
struct class_14659e650;

extern const uint8_t g_146472940[];
extern uint64_t g_146b577f0;

struct class_146472940 *sub_1435fbad0(void);
void sub_1435fbb00(uint64_t a1, struct class_146472940 *a2);
struct class_14659e650 *class_146472940__vf2(void);

#ifdef __cplusplus
}
#endif
