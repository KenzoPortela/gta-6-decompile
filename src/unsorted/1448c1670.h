#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146691fc8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146691fc8_vtbl { FD_SLOTS_class_146691fc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691fc8_vtbl) == 16, "");
#define FD_FIELDS_class_146691fc8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146691fc8 { union { struct class_146691fc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691fc8 
#ifdef __cplusplus
struct class_146691fc8 * ctor(); struct class_146691fc8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691fc8) == 24, "");

struct class_14659e650;
struct class_146691fc8;

extern const uint8_t g_146691fc8[];
extern uint64_t g_146dd84a8;

struct class_146691fc8 *sub_1448c1670(void);
void sub_1448c16a0(uint64_t a1, struct class_146691fc8 *a2);
struct class_14659e650 *class_146691fc8__vf1(void);

#ifdef __cplusplus
}
#endif
